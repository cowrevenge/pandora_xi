/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101171b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_button_rect_get_10117020.h"
#include "mojishadow_10129f00.h"

uint32_t menu_button_draw_text_shadow(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (menu_button_rect_get((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    t1 = arg2 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = arg1 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    (mojishadow(t2, t1, arg3, 0u, arg4, (pnx_esp - 0x18u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return 0u;
    return 0u;
}
