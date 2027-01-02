/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014200 */
#define XI_TYPED
#include "App_SubStateInitCamera_10014200.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "App_InitCamera_10014220.h"

void App_SubStateInitCamera(struct o_10014200_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = (in_eax & 0xffff0000u) | g_104568f8;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) App_InitCamera((struct o_10014220_0 *)param_1, t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10014215;
    }
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_10014215:;
    *out_eax = eax;
    t4 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)param_1);
    eax = t4;
    *out_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SubStateInitCamera(a0, a1, a2, a3, a4, a5) (XI_SP(a1) App_SubStateInitCamera((struct o_10014200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
