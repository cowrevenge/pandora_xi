/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_button_rect_get_a_10117150.h"
#include "menu_button_rect_get_10117020.h"

uint32_t menu_do_menu_button_rect_get_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-12)));
    (menu_button_rect_get((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    t1 = arg2 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    t2 = arg1 + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)(t2, t1, arg3, arg4, 0x80808080u, 0u, 0u, 0u);
    return 0u;
    return 0u;
}
