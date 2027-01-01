/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101528e0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_d_101528e0.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_d(uint32_t edx_arg, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_edx = edx_arg;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uintptr_t in_eax = in0_eax;
    {
        reg_edx = edx_arg;
        return (XI_AT(0) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_10578658), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_d(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_d((a0), (uintptr_t *)(uintptr_t)(a2))))
