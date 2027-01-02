/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178f70 */
#define XI_TYPED
#include "VCalibrate2_fn_10178f70_10178f70.h"
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"

void VCalibrate2_fn_10178f70(struct o_10178f70_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) ZoneMap_TeardownStep((struct o_1017b1e0_0 *)param_1, 0u, 0u, 0u, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = reg_edi;
        t3 = (EffectOffscreen_FreeSplineSet((struct o_100550f0_0 *)(&param_1->p_3959c), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    }
    eax = t3;
    param_1->a_14[2].f_0_2 = (uint16_t)1u;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10178f70(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) VCalibrate2_fn_10178f70((struct o_10178f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
