/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101528e0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_d_101528e0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_d(uint32_t edx_arg, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    struct o_10578658 *ecx_arg = &g_10578658;
    *out_eax = ((XI_AT(-4) fs_free_owned_pointer((uintptr_t *)ecx_arg, (*out_eax), &pnx_callee_edx)), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_d(a0, a1, a2) (XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_d((a0), (uintptr_t *)(uintptr_t)(a2)))
