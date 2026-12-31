/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152e60 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_z_10152e60.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_z(uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10578678 *param_ecx = ((struct o_10578678 *)&g_105785c8.f_b0);
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)param_ecx, 0u, out_edx)), 0u);
    *out_edx = 0u;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_z(a0, a1, a2, a3, a4, a5) (XI_SP(a3) fs_free_owned_pointer_thunk_on_static_object_z((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
