/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101633a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "password_window_open_101633a0.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0.h"
#include "password_window_open_set_member_helper_101633f0.h"

void password_window_open(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2), 0u));
    (password_window_open_set_member_helper((uint32_t *)(uintptr_t)(uintptr_t)(self), arg3), 0u);
    return;
}
