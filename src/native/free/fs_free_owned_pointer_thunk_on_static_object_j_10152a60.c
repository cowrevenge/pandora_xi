/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152a60 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_j_10152a60.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_j(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t target = (uintptr_t)c_10257860;
    uintptr_t ecx_val = (uintptr_t)(((struct o_10578698 *)&g_105785c8.a_b8[0].f_18));
    uintptr_t result = XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx_val, (uintptr_t)((uint32_t)(*out_edx)));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_j(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) fs_free_owned_pointer_thunk_on_static_object_j((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
