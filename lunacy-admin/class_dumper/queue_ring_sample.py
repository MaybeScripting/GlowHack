"""Conservative index checks for linked SPSC/MPSC array queue snapshots."""


def pending_slots(consumer, producer, mask, step, limit=64):
    if step not in (1, 2) or consumer < 0 or producer < consumer:
        return []
    if consumer % step or producer % step:
        return []
    capacity = (mask + step) // step
    if mask != (capacity - 1) * step or capacity < 2 or capacity & (capacity - 1):
        return []
    count = (producer - consumer) // step
    if count > capacity:
        return []
    return [(index, (index & mask) // step)
            for index in range(consumer, min(producer, consumer + limit * step), step)]


def remains_pending(index, before, after, step):
    return (before['consumerBuffer'] == after['consumerBuffer']
            and before['consumerMask'] == after['consumerMask']
            and after['consumerIndex'] <= index < after['producerIndex']
            and after['consumerIndex'] >= before['consumerIndex']
            and after['producerIndex'] >= before['producerIndex']
            and after['producerIndex'] % step == 0)
