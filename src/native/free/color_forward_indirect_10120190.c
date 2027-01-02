/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120190 */
#define XI_TYPED
#include "color_forward_indirect_10120190.h"
#include "menu_shape_sheets_destroy_all_wrapper_101201f0.h"

void color_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0));
    (XI_AT(0) menu_shape_sheets_destroy_all_wrapper((struct o_101201a0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uint32_t)(*out_edx), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define color_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) color_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
