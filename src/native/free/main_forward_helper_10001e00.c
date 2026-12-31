/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001e00 */
#define XI_TYPED
#include "main_forward_helper_10001e00.h"
#include "main_forward_helper_inner_step_10001e30.h"

void main_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    g_103d3c88 = 0;
    (XI_AT(0) main_forward_helper_inner_step(((struct x_menu_conf1 *)(*out_ecx)), 0u, in_eax, 0u, (uint32_t)(*out_edx), 0u, in_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_forward_helper(a0, a1, a2, a3) (XI_SP(a1) main_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
