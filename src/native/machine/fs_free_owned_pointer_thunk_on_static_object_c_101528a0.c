/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101528a0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_c_101528a0.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_c_101528a0(uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    {
        *out_edx = in_edx;
        return (XI_AT(0) fs_free_owned_pointer((struct o_10010d20_v859 *)(&g_10578638), in_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_c_101528a0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) fs_free_owned_pointer_thunk_on_static_object_c_101528a0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
