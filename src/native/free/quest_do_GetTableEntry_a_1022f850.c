/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_GetTableEntry_a_1022f850.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void quest_do_GetTableEntry_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    menu_button_draw_shape(XI_CAST(unsigned char *, arg1), 4u, 5u, t1, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);
    t3 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(arg2 + 0x190u));
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x10u, 0u, t4, arg3, 0u, (pnx_esp - 0x14u));
    return;
}
