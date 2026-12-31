/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_draw_text_shadow_wrapper_10230060.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void menu_button_draw_text_shadow_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10230067u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; goto E_10230067;
    case 0x1023008fu: eax = (*out_eax); in_esi = machine_esi; goto E_1023008f;
    default: break;
    }
E_10230060:
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
E_10230067:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x18cu, 0u, pnx_esp, 0xcu, 0x18cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x4u;
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, eax + 0xc4u), 0x80808080u, 0x50u, 0xfu, t1, 0u, (pnx_esp - 0x14u));
    }
E_1023008f:
    *out_esi = in_esi;
    return;
}
