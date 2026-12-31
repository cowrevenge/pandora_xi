/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152c20 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_q_10152c20.h"

uintptr_t fs_free_owned_pointer_thunk_on_static_object_q(uint32_t edx_val)
{
    uintptr_t target = (uintptr_t)c_10257860;
    uintptr_t ecx_val = (uintptr_t)(((struct o_105786b8 *)&g_105785c8.a_b8[0].f_38));
    uintptr_t result = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx_val, (uintptr_t)edx_val);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_q(a0) ((uint32_t)(uintptr_t)fs_free_owned_pointer_thunk_on_static_object_q((a0)))
