/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawPrimitive_inner_step_1022fb30.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

uint32_t menu_quest00_OnDrawPrimitive_inner_step(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x64u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x64u));
        goto L_1022fb49;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0xc4u;
    MenuPanelsSubC_wraps_menu_button_draw_text_shadow(XI_CAST(unsigned char *, (*out_ecx)), t1, reg_edi, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, &pnx_callee_edi, out_edx);
    return (*out_eax);
L_1022fb49: ;
    { pnx_callee_eax = eax; *out_edx = in_edx; *out_eax = (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, param_1), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return (*out_eax);
}
