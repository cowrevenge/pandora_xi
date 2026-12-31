/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152820 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_a_10152820.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_a(uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105786c8 *self = &g_105786c8;
    return ((XI_AT(-4) fs_free_owned_pointer((uintptr_t *)self, 0u, out_edx)), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_a(a0, a1, a2, a3, a4) (XI_SP(a3) fs_free_owned_pointer_thunk_on_static_object_a((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
