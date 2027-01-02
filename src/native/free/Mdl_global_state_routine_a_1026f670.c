/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f670 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_global_state_routine_a_1026f670.h"

uint32_t Mdl_global_state_routine_a(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = *(uint32_t *)((unsigned char *)g_1099aedc + XI_BY(0xa0, 0xa8) + ((int32_t)arg1) * XI_BY(192, 212));
        arg2->f_0 = t1;
        edx = t1;
    }
    if (arg3 != 0)
    {
        t2 = *(uint32_t *)((unsigned char *)g_1099aedc + XI_BY(0xa4, 0xac) + ((int32_t)arg1) * XI_BY(192, 212));
        arg3->f_0 = t2;
        edx = t2;
    }
    if (arg4 != 0)
    {
        t3 = *(uint32_t *)((unsigned char *)g_1099aedc + XI_BY(0xa8, 0xb0) + ((int32_t)arg1) * XI_BY(192, 212));
        arg4->f_0 = t3;
        edx = t3;
    }
    if (arg5 == 0)
    {
        eax = arg1;
    }
    else
    {
        t4 = *(uint32_t *)((unsigned char *)g_1099aedc + XI_BY(0xac, 0xb4) + ((int32_t)arg1) * XI_BY(192, 212));
        t5 = g_1099aedc;
        arg5->f_0 = t4;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_routine_a(a0, a1, a2, a3, a4, a5, a6) Mdl_global_state_routine_a((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
