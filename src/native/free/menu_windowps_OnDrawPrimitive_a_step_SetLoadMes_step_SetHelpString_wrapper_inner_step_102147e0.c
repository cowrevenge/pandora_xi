/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102147e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_102147e0.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld16(self + (362)) + xi_ld16(self + (364)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (292)) * 4u + 0xcu))) + (26)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (292)) * 4u + 0xcu))) + (22));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (game_call_helper_indirect_h_shared_step_inner_step_shared_step((uint32_t)(uintptr_t)(self), t1), 0u);
    return;
}
