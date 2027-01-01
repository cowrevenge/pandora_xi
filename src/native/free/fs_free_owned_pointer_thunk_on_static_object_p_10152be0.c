/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152be0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_p_10152be0.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_p(uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_105784e8), in_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_p(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a0) fs_free_owned_pointer_thunk_on_static_object_p((uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
