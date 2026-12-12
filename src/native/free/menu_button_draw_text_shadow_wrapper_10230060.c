/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_draw_text_shadow_wrapper_10230060.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void menu_button_draw_text_shadow_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10230067u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; goto E_10230067;
    case 0x1023008fu: eax = in_eax; in_esi = machine_esi; goto E_1023008f;
    default: break;
    }
E_10230060:
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
E_10230067:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x18cu);
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, eax + 0xc4u), 0x50u, 0xfu, t1, 0x80808080u, 0u);
    }
E_1023008f:
    *out_esi = in_esi;
    return;
}
