/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022fb30 */
#define XI_TYPED
#include "menu_quest00_OnDrawPrimitive_inner_step_1022fb30.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

uintptr_t menu_quest00_OnDrawPrimitive_inner_step(struct o_1022fb30_0 *param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1011c080_v126 *eax;
    uintptr_t t1;
    if (param_1->f_64 != 0)
    {
        eax = param_1->f_64;
        goto L_1022fb49;
    }
    t1 = (uint32_t)param_1->f_8 + 0xc4u;
    (XI_AT(-8) MenuPanelsSubC_wraps_menu_button_draw_text_shadow(((void *)(*out_ecx)), (struct o_1022a8b0_v221 *)t1, reg_edi, (*out_edx), out_ecx, &pnx_callee_edi, out_edx));
    return (uint32_t)(*out_eax);
L_1022fb49:;
    {
        pnx_callee_eax = (uintptr_t)eax;
        *out_edx = in_edx;
        *out_eax = ((XI_AT(0) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_10221f50_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDrawPrimitive_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_quest00_OnDrawPrimitive_inner_step((struct o_1022fb30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
