/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Chn_GetSubIndex_wrapper_a_1026f640.h"
#include "Chn_GetSubIndex_1027df90.h"

uintptr_t Chn_GetSubIndex_wrapper_a(uint32_t param_1, struct o_10005a40_v6732 *param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (param_2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)param_1) * XI_BY(192, 212)));
        *out_edx = in_edx;
        {
            pnx_callee_eax = t1;
            t2 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)t1, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
        param_2->f_0 = eax;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_GetSubIndex_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Chn_GetSubIndex_wrapper_a((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
