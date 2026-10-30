// C11 / normalized return and serialization logic / x64 saved image / analysis only.
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef intptr_t (*EmitBytes)(void *context, const void *bytes, uint64_t size);
typedef struct Writer {
    uint64_t unknown_00;
    void *context;
    EmitBytes emit;
    uint64_t field_count;
} Writer;

_Static_assert(sizeof(void *) == 8, "x64 layout required");
_Static_assert(offsetof(Writer, emit) == 0x10, "writer emit offset");
_Static_assert(offsetof(Writer, field_count) == 0x18, "writer count offset");

static uint32_t load_u32(const void *object, size_t offset) {
    uint32_t value;
    memcpy(&value, (const uint8_t *)object + offset, sizeof(value));
    return value;
}

static uint64_t load_u64(const void *object, size_t offset) {
    uint64_t value;
    memcpy(&value, (const uint8_t *)object + offset, sizeof(value));
    return value;
}

// Saved VA 0x7FF61F366310: return the stored window handle.
uint64_t window_handle(const void *object) {
    return load_u64(object, 0x08);
}

// Saved VA 0x7FF61F371D50 -> 0x7FF6200C698D.
// The initializer at 0x7FF620296334 is outside this normalized function.
extern uint8_t gate_initialized;
extern uint16_t gate_value;
extern void initialize_gate(uint16_t *value);
uint32_t process_gated_byte(const void *object) {
    if (!gate_initialized)
        initialize_gate(&gate_value);
    return gate_value ? (((const uint8_t *)object)[0x0C] ^ 1u) : 0u;
}

// Saved VA 0x7FF61F371D90 -> 0x7FF6202D936C -> 0x7FF61F219BFA.
// Field roles are deliberately left unnamed: the double dereference is proven.
uint32_t process_indirect_u32(const void *object) {
    const void *inner = (const void *)(uintptr_t)load_u64(object, 0x10);
    return load_u32(inner, 0x10);
}

// Saved VA 0x7FF61F371DA0: this is a u32 getter, not a PEB test.
// Constructor 0x7FF61F3EE7D0 stores the requested access mask at this offset.
uint32_t process_access_mask(const void *object) {
    return load_u32(object, 0x08);
}

// Saved VA 0x7FF61F3B9970 -> 0x7FF61F308274, including both return fragments.
uint64_t module_size_if_ready(const void *object) {
    return ((const uint8_t *)object)[0xB8] ? load_u64(object, 0x50) : 0;
}

// Saved VA 0x7FF61F3B9990 -> 0x7FF620145DFB -> 0x7FF620360BC8
// -> 0x7FF6202F1871. The original returns a zero-extended u32, without base addition.
uint64_t module_entry_field_if_ready(const void *object) {
    return ((const uint8_t *)object)[0xB8] ? load_u32(object, 0x60) : 0;
}

static intptr_t emit_unsigned(Writer *writer, uint32_t value) {
    uint8_t bytes[5];
    uint64_t size;
    if (value <= 0x7F) {
        bytes[0] = (uint8_t)value;
        size = 1;
    } else if (value <= 0xFF) {
        bytes[0] = 0xCC;
        bytes[1] = (uint8_t)value;
        size = 2;
    } else if (value <= 0xFFFF) {
        bytes[0] = 0xCD;
        bytes[1] = (uint8_t)(value >> 8);
        bytes[2] = (uint8_t)value;
        size = 3;
    } else {
        bytes[0] = 0xCE;
        bytes[1] = (uint8_t)(value >> 24);
        bytes[2] = (uint8_t)(value >> 16);
        bytes[3] = (uint8_t)(value >> 8);
        bytes[4] = (uint8_t)value;
        size = 5;
    }
    intptr_t result = writer->emit(writer->context, bytes, size);
    ++writer->field_count;
    return result;
}

// Saved VA 0x7FF61F315380: no cryptographic primitive is called in this function.
// Emits object.u32(+0x10), then object.u16(+0x14), incrementing the count twice.
intptr_t serialize_two_unsigned_fields(const void *object, Writer *writer) {
    uint16_t second;
    emit_unsigned(writer, load_u32(object, 0x10));
    memcpy(&second, (const uint8_t *)object + 0x14, sizeof(second));
    return emit_unsigned(writer, second);
}
