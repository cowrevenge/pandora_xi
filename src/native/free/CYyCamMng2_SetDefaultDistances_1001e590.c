/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e590 */
#define XI_TYPED
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"

/* not converted yet: CYyCamMng2_Reset */
#ifdef XI_JUDGE32
#include "CYyCamMng2_Reset_1001e4f0.h"
#ifdef XI_STACK
#define CYyCamMng2_Reset(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CYyCamMng2_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CYyCamMng2_Reset(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CYyCamMng2_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CYyCamMng2_Reset(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CYyCamMng2_Reset(sp, ...) (CYyCamMng2_Reset)(__VA_ARGS__)
#endif
void CYyCamMng2_SetDefaultDistances(struct o_1001e590_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    ((uint32_t)CYyCamMng2_Reset(-8, (uintptr_t)param_1, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    param_1->f_b4 = 0x40400000;
    param_1->f_b8 = 0x40c00000;
    return;
}

#undef CYyCamMng2_Reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyCamMng2_SetDefaultDistances(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CYyCamMng2_SetDefaultDistances((struct o_1001e590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
