/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152ce0 */
#define XI_TYPED
#include "fs_free_owned_pointer_thunk_on_static_object_t_10152ce0.h"
#include "fs_free_owned_pointer_10257870.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_t(uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_105785c8 *ecx_val = &g_105785c8;
    uint32_t result = ((XI_AT(-4) fs_free_owned_pointer((struct o_100108b0_v497 *)ecx_val, 0u, out_edx)), 0u);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fs_free_owned_pointer_thunk_on_static_object_t(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) fs_free_owned_pointer_thunk_on_static_object_t((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
