/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_DrawColor_inner_step_a_10144620.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_101444b0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"

uint32_t YkWndListItem_DrawColor_inner_step_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (t1 & 0xffff0000u) | (XI_GLOBAL(uint8_t, 0x10485641u));
    *out_ecx = t2;
    *out_edx = t3;
    t5 = YkWndListItem_DrawColor_inner_step_a_shared_step_a(t4, t1);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = (YkWndListItem_DrawColor_inner_step_a_shared_step((pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t9 = (uint16_t)t5 + (XI_GLOBAL(uint16_t, 0x105782aeu)) - t8;
    return t9;
    return 0u;
}
