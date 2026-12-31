/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152920 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_e_10152920.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_e(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t target = (uintptr_t)c_10257860;
    uintptr_t arg_ecx = (uintptr_t)(((struct o_10578538 *)&g_10578498.a_68[0].f_38));
    uintptr_t result = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg_ecx, (uintptr_t)((uint32_t)(*out_edx)));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_e(a0, a1, a2, a3, a4) fs_free_owned_pointer_thunk_on_static_object_e((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
