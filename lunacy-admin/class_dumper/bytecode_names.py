"""Stock OpenJDK 9/11 bytecode numbering, plus the class-file operand formats.

Names 0x00..0xCA are the JVMS bytecodes; 0xCB..0xEE are HotSpot's internal
codes, which appear only in memory after Rewriter runs and must be folded back
to their java_code before a class file can be written.

FORMAT uses HotSpot's format-string alphabet from bytecodes.cpp:
  b bytecode, c signed constant, i local index, j CP-cache index,
  k CP index, o branch offset, _ ignored; uppercase = native byte order.
"""

JAVA = [
    "nop", "aconst_null", "iconst_m1", "iconst_0", "iconst_1", "iconst_2",
    "iconst_3", "iconst_4", "iconst_5", "lconst_0", "lconst_1", "fconst_0",
    "fconst_1", "fconst_2", "dconst_0", "dconst_1", "bipush", "sipush",
    "ldc", "ldc_w", "ldc2_w", "iload", "lload", "fload", "dload", "aload",
    "iload_0", "iload_1", "iload_2", "iload_3", "lload_0", "lload_1",
    "lload_2", "lload_3", "fload_0", "fload_1", "fload_2", "fload_3",
    "dload_0", "dload_1", "dload_2", "dload_3", "aload_0", "aload_1",
    "aload_2", "aload_3", "iaload", "laload", "faload", "daload", "aaload",
    "baload", "caload", "saload", "istore", "lstore", "fstore", "dstore",
    "astore", "istore_0", "istore_1", "istore_2", "istore_3", "lstore_0",
    "lstore_1", "lstore_2", "lstore_3", "fstore_0", "fstore_1", "fstore_2",
    "fstore_3", "dstore_0", "dstore_1", "dstore_2", "dstore_3", "astore_0",
    "astore_1", "astore_2", "astore_3", "iastore", "lastore", "fastore",
    "dastore", "aastore", "bastore", "castore", "sastore", "pop", "pop2",
    "dup", "dup_x1", "dup_x2", "dup2", "dup2_x1", "dup2_x2", "swap", "iadd",
    "ladd", "fadd", "dadd", "isub", "lsub", "fsub", "dsub", "imul", "lmul",
    "fmul", "dmul", "idiv", "ldiv", "fdiv", "ddiv", "irem", "lrem", "frem",
    "drem", "ineg", "lneg", "fneg", "dneg", "ishl", "lshl", "ishr", "lshr",
    "iushr", "lushr", "iand", "land", "ior", "lor", "ixor", "lxor", "iinc",
    "i2l", "i2f", "i2d", "l2i", "l2f", "l2d", "f2i", "f2l", "f2d", "d2i",
    "d2l", "d2f", "i2b", "i2c", "i2s", "lcmp", "fcmpl", "fcmpg", "dcmpl",
    "dcmpg", "ifeq", "ifne", "iflt", "ifge", "ifgt", "ifle", "if_icmpeq",
    "if_icmpne", "if_icmplt", "if_icmpge", "if_icmpgt", "if_icmple",
    "if_acmpeq", "if_acmpne", "goto", "jsr", "ret", "tableswitch",
    "lookupswitch", "ireturn", "lreturn", "freturn", "dreturn", "areturn",
    "return", "getstatic", "putstatic", "getfield", "putfield",
    "invokevirtual", "invokespecial", "invokestatic", "invokeinterface",
    "invokedynamic", "new", "newarray", "anewarray", "arraylength", "athrow",
    "checkcast", "instanceof", "monitorenter", "monitorexit", "wide",
    "multianewarray", "ifnull", "ifnonnull", "goto_w", "jsr_w", "breakpoint",
]
assert len(JAVA) == 0xCB, len(JAVA)

# HotSpot-internal codes, in enum order, with the java_code they rewrite from.
INTERNAL = [
    ("fast_agetfield", "getfield"), ("fast_bgetfield", "getfield"),
    ("fast_cgetfield", "getfield"), ("fast_dgetfield", "getfield"),
    ("fast_fgetfield", "getfield"), ("fast_igetfield", "getfield"),
    ("fast_lgetfield", "getfield"), ("fast_sgetfield", "getfield"),
    ("fast_aputfield", "putfield"), ("fast_bputfield", "putfield"),
    ("fast_zputfield", "putfield"), ("fast_cputfield", "putfield"),
    ("fast_dputfield", "putfield"), ("fast_fputfield", "putfield"),
    ("fast_iputfield", "putfield"), ("fast_lputfield", "putfield"),
    ("fast_sputfield", "putfield"),
    ("fast_aload_0", "aload_0"), ("fast_iaccess_0", "aload_0"),
    ("fast_aaccess_0", "aload_0"), ("fast_faccess_0", "aload_0"),
    ("fast_iload", "iload"), ("fast_iload2", "iload"),
    ("fast_icaload", "iload"),
    ("fast_invokevfinal", "invokevirtual"),
    ("fast_linearswitch", "lookupswitch"),
    ("fast_binaryswitch", "lookupswitch"),
    ("fast_aldc", "ldc"), ("fast_aldc_w", "ldc_w"),
    ("return_register_finalizer", "return"),
    ("invokehandle", "invokevirtual"),
    ("nofast_getfield", "getfield"), ("nofast_putfield", "putfield"),
    ("nofast_aload_0", "aload_0"), ("nofast_iload", "iload"),
    ("shouldnotreachhere", None),
]

NAMES = dict(enumerate(JAVA))
JAVA_CODE = {}
for _i, (_n, _j) in enumerate(INTERNAL):
    NAMES[0xCB + _i] = _n
    if _j is not None:
        JAVA_CODE[_n] = _j

BY_NAME = {v: k for k, v in NAMES.items()}

# Class-file operand format per JVMS ch.6 (what a .class must contain), keyed by
# the java bytecode name. Length is len(fmt); "" marks variable length.
FORMAT = {}
for _n in JAVA:
    FORMAT[_n] = "b"
FORMAT.update({
    "bipush": "bc", "sipush": "bcc",
    "ldc": "bk", "ldc_w": "bkk", "ldc2_w": "bkk",
    "iload": "bi", "lload": "bi", "fload": "bi", "dload": "bi", "aload": "bi",
    "istore": "bi", "lstore": "bi", "fstore": "bi", "dstore": "bi",
    "astore": "bi", "ret": "bi",
    "iinc": "bic",
    "ifeq": "boo", "ifne": "boo", "iflt": "boo", "ifge": "boo",
    "ifgt": "boo", "ifle": "boo",
    "if_icmpeq": "boo", "if_icmpne": "boo", "if_icmplt": "boo",
    "if_icmpge": "boo", "if_icmpgt": "boo", "if_icmple": "boo",
    "if_acmpeq": "boo", "if_acmpne": "boo",
    "goto": "boo", "jsr": "boo", "ifnull": "boo", "ifnonnull": "boo",
    "goto_w": "boooo", "jsr_w": "boooo",
    "tableswitch": "", "lookupswitch": "",
    "getstatic": "bkk", "putstatic": "bkk", "getfield": "bkk",
    "putfield": "bkk",
    "invokevirtual": "bkk", "invokespecial": "bkk", "invokestatic": "bkk",
    "invokeinterface": "bkkc_", "invokedynamic": "bkk__",
    "new": "bkk", "newarray": "bc", "anewarray": "bkk",
    "checkcast": "bkk", "instanceof": "bkk",
    "multianewarray": "bkkc",
    "wide": "",
})

LENGTH = {n: (len(f) if f else 0) for n, f in FORMAT.items()}

# Bytecodes whose in-memory operand is a constant-pool *cache* index in native
# byte order rather than a class-file constant-pool index.
CP_CACHE_OPERAND = {
    "getstatic", "putstatic", "getfield", "putfield",
    "invokevirtual", "invokespecial", "invokestatic", "invokeinterface",
    "invokedynamic",
}
