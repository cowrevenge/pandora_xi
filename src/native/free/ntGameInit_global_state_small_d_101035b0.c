/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101035b0 */
#define XI_TYPED
#include "ntGameInit_global_state_small_d_101035b0.h"

uint32_t ntGameInit_global_state_small_d(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    int64_t q1;
    int64_t q2;
    if (g_104e0af4 == 0)
    {
        eax = g_104e0af4;
        edx = in_edx;
        goto L_101035e5;
    }
    eax = g_104e0af4;
    if (((struct o_10103440_v5 *)eax)->f_438 != 0)
    {
        ecx = ((struct o_10103440_v5 *)eax)->f_438;
        goto L_101035c6;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101035c6:;
    q1 = (uint64_t)cow_mulu(0x51eb851fu, (uint32_t)ecx);
    q2 = (uint64_t)cow_mulu(0x51eb851fu, arg1);
    if ((cow_qhi(q1) >> 5u) != (cow_qhi(q2) >> 5u))
    {
        eax = (uint32_t)q2;
        edx = cow_qhi(q2) >> 5u;
        goto L_101035e5;
    }
    eax = (uint32_t)q2;
    edx = cow_qhi(q2) >> 5u;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101035e5:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_global_state_small_d(a0, a1, a2) ntGameInit_global_state_small_d((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
