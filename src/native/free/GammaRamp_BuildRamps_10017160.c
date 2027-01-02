/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017160 */
#define XI_TYPED
#include "GammaRamp_BuildRamps_10017160.h"
#include "GammaRamp_compute_curve_100171b0.h"

void GammaRamp_BuildRamps(struct o_10017160_0 *param_1, uint32_t in_edi, struct o_10017160_2 *in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (*out_ecx);
    *out_ecx = (uintptr_t)in_esi;
    *out_eax = (XI_AT(-16) GammaRamp_compute_curve(0u, (void *)((struct o_10017160_2 *)(*out_ecx)), (struct o_100171b0_2 *)(&param_1->a_0[1]), (*out_eax), in_edi, (*out_edx), (uintptr_t)in_esi, in_fswx, in_edi, (uintptr_t)in_esi, param_1->f_610, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (XI_AT(-16) GammaRamp_compute_curve(0u, (void *)in_esi, (struct o_100171b0_2 *)(&param_1->a_0[129]), (*out_eax), in_edi, (uintptr_t)(&in_esi->p_204), (uintptr_t)in_esi, in_fswx, in_edi, (uintptr_t)in_esi, param_1->f_614, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (XI_AT(-16) GammaRamp_compute_curve(0u, (void *)in_esi, (struct o_100171b0_2 *)(&param_1->a_0[257]), (*out_eax), in_edi, (*out_edx), (uintptr_t)in_esi, in_fswx, in_edi, (uintptr_t)in_esi, param_1->f_618, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_BuildRamps(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) GammaRamp_BuildRamps((struct o_10017160_0 *)(uintptr_t)(a0), (a1), (struct o_10017160_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
