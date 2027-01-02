/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f8d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Chn_GetSubIndex_wrapper_1026f8d0.h"
#include "Chn_GetSubIndex_1027df90.h"

uintptr_t Chn_GetSubIndex_wrapper(uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_10005a40_v6732 *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = *(uint32_t *)((unsigned char *)g_1099aedc + XI_BY(0x98, 0xa0) + ((int32_t)arg1) * XI_BY(192, 212));
        arg2->f_0 = t1;
        edx = t1;
    }
    if (arg3 == 0)
    {
        eax = arg1;
    }
    else
    {
        t2 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)arg1) * XI_BY(192, 212)));
        *out_edx = edx;
        {
            pnx_callee_eax = t2;
            t3 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)t2, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (uint32_t)(*out_edx);
        arg3->f_0 = t3;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_GetSubIndex_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Chn_GetSubIndex_wrapper((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
