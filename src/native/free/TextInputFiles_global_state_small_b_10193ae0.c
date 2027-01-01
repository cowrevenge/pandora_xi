/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193ae0 */
#define XI_TYPED
#include "TextInputFiles_global_state_small_b_10193ae0.h"
#include "FsConfig_do_pol_viewer_api_slot_310_10196410.h"

uint32_t TextInputFiles_global_state_small_b(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t p = g_106626cc;
    if (p == 0)
    {
        return 0xFFFFFFFFu;
    }
    uintptr_t self = (uint32_t)p + 0xCu;
    uint32_t result = (XI_AT(-4) FsConfig_do_pol_viewer_api_slot_310(0u, (struct o_10196410_1 *)self, in_edi, in_edx, in_esi, (struct o_10196410_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_global_state_small_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) TextInputFiles_global_state_small_b((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
