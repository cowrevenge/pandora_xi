/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152960 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_f_10152960.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_f(uint32_t edx_save, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105784b8 *ecx_val = ((struct o_105784b8 *)&g_10578498.a_8[0].f_18);
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, 0u, out_edx)), 0u);
    *out_edx = edx_save;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_f(a0, a1, a2) (XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_f((a0), (uintptr_t *)(uintptr_t)(a2)))
