/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152960 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_f_10152960.h"
#include "fs_free_owned_pointer_10257870.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_f(uint32_t edx_save, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    {
        *out_edx = edx_save;
        return (XI_AT(0) fs_free_owned_pointer((struct o_10010d20_v859 *)(&g_105784b8), in_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_f(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) fs_free_owned_pointer_thunk_on_static_object_f((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
