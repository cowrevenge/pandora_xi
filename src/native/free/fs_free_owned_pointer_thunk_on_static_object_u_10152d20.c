/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152d20 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_u_10152d20.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_u(uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105785e8 *ecx_val = ((struct o_105785e8 *)&g_105785c8.a_8[0].f_18);
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, in_eax, out_edx)), 0u);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_u(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) fs_free_owned_pointer_thunk_on_static_object_u((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
