#ifndef COMPAT_STDATOMIC_H
#define COMPAT_STDATOMIC_H

#if defined(__has_include_next) && __has_include_next(<stdatomic.h>)
#include_next <stdatomic.h>
#else

typedef enum memory_order {
    memory_order_relaxed = __ATOMIC_RELAXED,
    memory_order_consume = __ATOMIC_CONSUME,
    memory_order_acquire = __ATOMIC_ACQUIRE,
    memory_order_release = __ATOMIC_RELEASE,
    memory_order_acq_rel = __ATOMIC_ACQ_REL,
    memory_order_seq_cst = __ATOMIC_SEQ_CST
} memory_order;

#define atomic_thread_fence(order) __c11_atomic_thread_fence(order)
#define atomic_signal_fence(order) __c11_atomic_signal_fence(order)

#define atomic_load_explicit(object, order) \
    __c11_atomic_load(object, order)
#define atomic_load(object) \
    __c11_atomic_load(object, memory_order_seq_cst)

#define atomic_store_explicit(object, desired, order) \
    __c11_atomic_store(object, desired, order)
#define atomic_store(object, desired) \
    __c11_atomic_store(object, desired, memory_order_seq_cst)

#define atomic_exchange_explicit(object, desired, order) \
    __c11_atomic_exchange(object, desired, order)
#define atomic_exchange(object, desired) \
    __c11_atomic_exchange(object, desired, memory_order_seq_cst)

#define atomic_compare_exchange_strong_explicit(object, expected, desired, success, failure) \
    __c11_atomic_compare_exchange_strong(object, expected, desired, success, failure)
#define atomic_compare_exchange_strong(object, expected, desired) \
    __c11_atomic_compare_exchange_strong(object, expected, desired, memory_order_seq_cst, memory_order_seq_cst)

#define atomic_compare_exchange_weak_explicit(object, expected, desired, success, failure) \
    __c11_atomic_compare_exchange_weak(object, expected, desired, success, failure)
#define atomic_compare_exchange_weak(object, expected, desired) \
    __c11_atomic_compare_exchange_weak(object, expected, desired, memory_order_seq_cst, memory_order_seq_cst)

#define atomic_fetch_add_explicit(object, operand, order) \
    __c11_atomic_fetch_add(object, operand, order)
#define atomic_fetch_add(object, operand) \
    __c11_atomic_fetch_add(object, operand, memory_order_seq_cst)

#define atomic_fetch_sub_explicit(object, operand, order) \
    __c11_atomic_fetch_sub(object, operand, order)
#define atomic_fetch_sub(object, operand) \
    __c11_atomic_fetch_sub(object, operand, memory_order_seq_cst)

#endif /* __has_include_next(<stdatomic.h>) */

#endif /* COMPAT_STDATOMIC_H */
