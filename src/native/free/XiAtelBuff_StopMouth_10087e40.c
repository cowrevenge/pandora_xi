/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087e40 */
#define XI_TYPED
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"

void XiAtelBuff_StopMouth(struct o_10087e40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if ((((uint32_t)param_1->f_120 >> 8u) & 2u) != 0u)
    {
        eax = param_1->f_120;
        *out_eax = eax;
        t1 = CYyObject_IsKindOf((uintptr_t *)param_1->f_a0, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (((uint8_t)eax) != 0u)
        {
            XiSkeletonActor_XiSkeletonActor_SpeakStop((struct o_100cb390_0 *)param_1->f_a0, (*out_edx), &pnx_callee_eax, out_edx);
        }
    }
    param_1->f_14e_2 = (uint16_t)0u;
    param_1->f_150_2 = (uint16_t)0u;
    *out_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_StopMouth(a0, a1, a2, a3, a4, a5) XiAtelBuff_StopMouth((struct o_10087e40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
