/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e750 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetWindowLocate_wrapper_a_1013e750.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#define CTkMenuCtrlData_GetWindowLocate(a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuCtrlData_GetWindowLocate_wrapper_a(struct o_1012aa30_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uintptr_t)((struct o_1012aa30_3 *)(*out_ecx));
    (CTkMenuCtrlData_GetWindowLocate((uintptr_t)((struct o_1012aa30_3 *)(*out_ecx)), (uintptr_t)(&param_1->p_14), 0u, (uintptr_t)(&param_1->p_14), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    param_1->f_1c = (uint16_t)0xd;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetWindowLocate_wrapper_a(a0, a1, a2, a3, a4, a5) CTkMenuCtrlData_GetWindowLocate_wrapper_a((struct o_1012aa30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
