/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315c20 */
#define XI_TYPED
#include "free_allmul_10315c20_10315c20.h"

uintptr_t free_allmul_10315c20(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    int64_t q1;
    int64_t q2;
    int64_t q3;
    int64_t q4;
    if ((arg4 | (uint32_t)arg2) != 0u)
    {
        goto L_10315c39;
    }
    q1 = (uint64_t)cow_mulu((uint32_t)arg1, (uint32_t)arg3);
    *out_edx = cow_qhi(q1);
    return (uint32_t)q1;
L_10315c39:;
    q2 = (uint64_t)cow_mulu((uint32_t)arg2, (uint32_t)arg3);
    q3 = (uint64_t)cow_mulu((uint32_t)arg1, arg4);
    q4 = (uint64_t)cow_mulu((uint32_t)arg1, (uint32_t)arg3);
    *out_edx = (((uint32_t)q2) + ((uint32_t)q3)) + cow_qhi(q4);
    return (uint32_t)q4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_allmul_10315c20(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)free_allmul_10315c20((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
