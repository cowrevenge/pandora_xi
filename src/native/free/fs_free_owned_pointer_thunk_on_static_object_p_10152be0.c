/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152be0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_p_10152be0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_p(uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t result;
    result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)(((struct o_105784e8 *)&g_10578498.a_8[0].f_48)), 0u, out_edx)), 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_p(a0, a1) (XI_SP(a0) fs_free_owned_pointer_thunk_on_static_object_p((uintptr_t *)(uintptr_t)(a1)))
