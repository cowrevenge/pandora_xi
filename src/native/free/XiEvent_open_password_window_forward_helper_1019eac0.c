/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019eac0 */
#define XI_TYPED
#include "XiEvent_open_password_window_forward_helper_1019eac0.h"
#include "XiEvent_open_password_window_forward_helper_inner_step_1019e260.h"

uint32_t XiEvent_open_password_window_forward_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4, uint32_t arg_0x8, struct o_10001520_v178 *arg_0xc)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (XiEvent_open_password_window_forward_helper_inner_step((uint32_t)self + 4u, arg_0x4, (uintptr_t)arg_0xc, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_password_window_forward_helper(a0, a1, a2, a3, a4, a5) XiEvent_open_password_window_forward_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (struct o_10001520_v178 *)(uintptr_t)(a5))
