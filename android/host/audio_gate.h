#ifndef CRASHDAY_AUDIO_GATE_H
#define CRASHDAY_AUDIO_GATE_H

#include <pthread.h>
#include <sched.h>
#include <stdatomic.h>

typedef struct {
    pthread_mutex_t writers;
    atomic_flag busy;
} audio_gate;

#define AUDIO_GATE_INITIALIZER { PTHREAD_MUTEX_INITIALIZER, ATOMIC_FLAG_INIT }

/* The device callback attempts this once. Only writers wait for ownership. */
static inline int audio_gate_try(audio_gate *gate)
{
    return !atomic_flag_test_and_set_explicit(&gate->busy, memory_order_acquire);
}

static inline void audio_gate_release(audio_gate *gate)
{
    atomic_flag_clear_explicit(&gate->busy, memory_order_release);
}

static inline void audio_gate_lock(audio_gate *gate)
{
    pthread_mutex_lock(&gate->writers);
    while (!audio_gate_try(gate)) sched_yield();
}

static inline void audio_gate_unlock(audio_gate *gate)
{
    audio_gate_release(gate);
    pthread_mutex_unlock(&gate->writers);
}

#endif
