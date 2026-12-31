/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155580 */
#define XI_TYPED
#include "TargetMenu_SetString_wrapper_10155580.h"
#include "TargetMenu_SetString_101555b0.h"
#include "TargetMenu_SetString_wrapper_shared_step_10156be0.h"

void TargetMenu_SetString_wrapper(struct o_10155550_0 *param_1, struct o_100783c0_15 *param_2, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_10155580_7 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
    param_1->f_0 = (uintptr_t)c_103350ec;
    param_1->f_4 = 0;
    *out_eax = (TargetMenu_SetString_wrapper_shared_step((struct o_1011a5a0_v180 *)((struct o_10018370_0 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_10335174;
    *out_eax = (XI_AT(-12) TargetMenu_SetString(0u, (struct o_101555b0_1 *)in_esi, param_2, (uintptr_t)param_2, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, (struct o_101555b0_1 *)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) TargetMenu_SetString_wrapper((struct o_10155550_0 *)(uintptr_t)(a0), (struct o_100783c0_15 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10155580_7 *)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
