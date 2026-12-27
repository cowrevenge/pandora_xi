/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017160 */
#define XI_TYPED
#include "GammaRamp_BuildRamps_10017160.h"

/* not converted yet: GammaRamp_compute_curve */
#ifdef XI_JUDGE32
#include "GammaRamp_compute_curve_100171b0.h"
#define GammaRamp_compute_curve(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) (GammaRamp_compute_curve)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void GammaRamp_compute_curve(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void GammaRamp_BuildRamps(struct o_10017160_0 *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = in_esi;
    *out_eax = (GammaRamp_compute_curve(0x0u, 0u, (uint32_t)(*out_ecx), param_1->f_610, (uintptr_t)(&param_1->f_4), (uint32_t)(*out_edx), in_esi, in_fswx, in_edi, in_esi, param_1->f_610, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (GammaRamp_compute_curve(0x0u, 0u, in_esi, param_1->f_614, (uintptr_t)(&param_1->p_204), in_esi + 516u, in_esi, in_fswx, in_edi, in_esi, param_1->f_614, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = (GammaRamp_compute_curve(0x0u, 0u, in_esi, param_1->f_618, (uintptr_t)(&param_1->p_404), (uint32_t)(*out_edx), in_esi, in_fswx, in_edi, in_esi, param_1->f_618, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_BuildRamps(a0, a1, a2, a3, a4, a5, a6, a7, a8) GammaRamp_BuildRamps((struct o_10017160_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
