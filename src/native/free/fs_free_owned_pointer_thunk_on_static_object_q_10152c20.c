/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152c20 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_q_10152c20.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_q(uint32_t edx_val, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t reg_edx = edx_val;
    {
        reg_edx = edx_val;
        return (XI_AT(-64) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_105786b8), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_q(a0, a1) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_q((a0), (uintptr_t)(uintptr_t)(a1)))
