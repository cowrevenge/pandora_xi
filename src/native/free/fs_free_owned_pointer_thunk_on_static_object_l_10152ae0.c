/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ae0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_l_10152ae0.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_l(uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t self = (uintptr_t)(((struct o_10578648 *)&g_105785c8.a_5c[0].f_24));
    uintptr_t target = (uintptr_t)c_10257860;
    uintptr_t result = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)((uint32_t)(*out_edx)));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_l(a0, a1, a2) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_l((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
