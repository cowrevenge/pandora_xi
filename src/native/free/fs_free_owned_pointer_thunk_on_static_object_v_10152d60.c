/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152d60 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_v_10152d60.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_v(uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105785f8 *ecx_val = ((struct o_105785f8 *)&g_105785c8.a_8[0].f_28);
    return ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, 0u, out_edx)), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_v(a0, a1, a2) (XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_v((a0), (uintptr_t *)(uintptr_t)(a2)))
