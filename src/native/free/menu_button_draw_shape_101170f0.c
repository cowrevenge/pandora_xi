/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101170f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_rect_get_10117020.h"

uint32_t menu_button_draw_shape(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((menu_button_rect_get((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_edx), 0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
    t2 = arg2 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = arg1 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t3, t2, 0x80808080u, 0u, 0u);
    return 0u;
    return 0u;
}
