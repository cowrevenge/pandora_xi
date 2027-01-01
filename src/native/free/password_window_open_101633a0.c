/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101633a0 */
#define XI_TYPED
#include "password_window_open_101633a0.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step_101633e0.h"
#include "password_window_open_set_member_helper_101633f0.h"

void password_window_open(struct x_CTkMyRoom2 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    *out_eax = arg2;
    t1 = (uint32_t)((uint32_t)(CodeOPENPASSWIN_7XiEventFv_inner_step_shared_step((struct o_10005130_v363 *)self, arg1, arg2, &pnx_callee_eax, &pnx_callee_edx), 0u));
    (password_window_open_set_member_helper((struct o_1000f790_v123 *)self, arg3), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_open(a0, a1, a2, a3, a4, a5) password_window_open((struct x_CTkMyRoom2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))
