/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152c60 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_r_10152c60.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_r(void *self, uint32_t ecx, uint32_t entry_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_edx = entry_edx;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uintptr_t in_eax = in0_eax;
    {
        reg_edx = entry_edx;
        return (XI_AT(-64) fs_free_owned_pointer((struct o_1007a1c0_v542 *)(&g_105786a8), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_r(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_r((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
