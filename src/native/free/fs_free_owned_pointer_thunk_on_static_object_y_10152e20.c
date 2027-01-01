/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152e20 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_y_10152e20.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_y(uint32_t edx, uint32_t edx_in, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    {
        *out_edx = edx;
        return (XI_AT(-64) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_105785d8), in_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_y(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_y((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
