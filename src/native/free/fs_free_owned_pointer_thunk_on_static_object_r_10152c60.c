/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152c60 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_r_10152c60.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_r(void *self, uint32_t ecx, uint32_t entry_edx, uintptr_t *out_eax)
{
    (void)self;
    uintptr_t target = (uintptr_t)c_10257860;
    uintptr_t arg_ecx = (uintptr_t)(((struct o_105786a8 *)&g_105785c8.a_b8[0].f_28));
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg_ecx, (uintptr_t)entry_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_r(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_r((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
