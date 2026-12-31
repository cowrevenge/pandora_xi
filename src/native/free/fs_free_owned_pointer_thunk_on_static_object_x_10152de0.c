/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152de0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_x_10152de0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_x(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105784c8 *target_ecx = ((struct o_105784c8 *)&g_10578498.a_8[0].f_28);
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)target_ecx, 0u, out_edx)), 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_x(a0, a1, a2, a3, a4, a5) (XI_SP(a4) fs_free_owned_pointer_thunk_on_static_object_x((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
