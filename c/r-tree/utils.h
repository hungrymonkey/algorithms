#ifndef UTILS_H
#define UTILS_H


/* Helper macros to generate unique variable names for nested calls */
#define __CONCATT_IMPL(a, b) a##b
#define __CONCATT(a, b)      __CONCATT_IMPL(a, b)
#define __UNIQUE_VAR(prefix) __CONCATT(prefix, __COUNTER__)

/* Core implementation using statement expressions and __typeof__ */
#define __MAX_IMPL(x, y, ux, uy) ({ \
    __typeof__(x) ux = (x);         \
    __typeof__(y) uy = (y);         \
    (void)(&ux == &uy);             \
    ux > uy ? ux : uy;              \
})

#define __MIN_IMPL(x, y, ux, uy) ({ \
    __typeof__(x) ux = (x);         \
    __typeof__(y) uy = (y);         \
    (void)(&ux == &uy);             \
    ux < uy ? ux : uy;              \
})

/* Public MAX and MIN macros */
#define MAX(x, y) __MAX_IMPL(x, y, __UNIQUE_VAR(_max1_), __UNIQUE_VAR(_max2_))
#define MIN(x, y) __MIN_IMPL(x, y, __UNIQUE_VAR(_min1_), __UNIQUE_VAR(_min2_))

#endif /* UTILS_H */
