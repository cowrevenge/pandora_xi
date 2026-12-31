/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102147e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_102147e0.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_shared_step_102148e0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    t1 = xi_ld16(self + (362)) + xi_ld16(self + (364)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (292)) * 4u + 0xcu))) + (26)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (292)) * 4u + 0xcu))) + (22));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (game_call_helper_indirect_h_shared_step_inner_step_shared_step((uint32_t)(uintptr_t)(self), t1, &pnx_callee_esi), 0u);
    return;
}
