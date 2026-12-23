/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void MenuPanelsSubC_wraps_menu_button_draw_text_shadow(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x61u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x62u);
    t5 = (*out_edx);
    *out_edi = t4;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x14u, 0x14u, t1, 0x80808080u, 0u, (pnx_esp - 0x14u));
    t7 = (*out_edx);
    *out_edi = t4;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x14u, 0x28u, t4, 0x80808080u, 0u, (pnx_esp - 0x14u));
    *out_edi = in_edi;
    return;
}
