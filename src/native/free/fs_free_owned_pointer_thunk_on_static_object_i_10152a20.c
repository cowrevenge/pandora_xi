/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152a20 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_i_10152a20.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_i(uint32_t ecx, uint32_t edx, uint32_t saved_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10578518 *ecx_val = ((struct o_10578518 *)&g_10578498.a_68[0].f_18);
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, 0u, out_edx)), 0u);
    *out_edx = saved_edx;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_i(a0, a1, a2, a3, a4) (XI_SP(a3) fs_free_owned_pointer_thunk_on_static_object_i((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
