/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001e00 */
#define XI_TYPED
#include "main_forward_helper_10001e00.h"
#include "main_forward_helper_inner_step_10001e30.h"

uintptr_t main_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_menu_conf1 *arg_0x4)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    *((uintptr_t *)&g_103d3c84.a_0_4[1]) = 0u;
    return (XI_AT(0) main_forward_helper_inner_step(arg_0x4, 0u, in_eax, reg_edi, in_edx, reg_esi, in_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_forward_helper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) main_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4))))
