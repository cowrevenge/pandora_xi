/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_DrawStringDefault_10117210.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void quest_do_DrawStringDefault(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1011721eu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011721e;
    case 0x1011723au: eax = in_eax; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1011723a;
    default: break;
    }
E_10117210:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (Font_DrawStringDefault(arg3, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    eax = t1;
E_1011721e:
    *out_edi = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    menu_button_draw_text_shadow((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1 - eax, arg2, arg3, arg4, 0u, (pnx_esp - 0x14u));
E_1011723a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
