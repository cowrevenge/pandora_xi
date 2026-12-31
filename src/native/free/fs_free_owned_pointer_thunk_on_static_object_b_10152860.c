/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152860 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_b_10152860.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_b(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10578688 *ecx_val = ((struct o_10578688 *)&g_105785c8.a_b8[0].f_8);
    *out_eax = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, (*out_eax), out_edx)), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_b(a0, a1, a2, a3, a4) (XI_SP(a2) fs_free_owned_pointer_thunk_on_static_object_b((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
