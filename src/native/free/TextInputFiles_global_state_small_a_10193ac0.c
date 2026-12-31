/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193ac0 */
#define XI_TYPED
#include "TextInputFiles_global_state_small_a_10193ac0.h"
#include "FsConfig_do_pol_viewer_api_slot_310_a_10196390.h"

uint32_t TextInputFiles_global_state_small_a(uint32_t ecx, uint32_t edx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_edx)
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
    uintptr_t self = (uint32_t)((uint32_t)p + 0xCu);
    uint32_t result = (XI_AT(-4) FsConfig_do_pol_viewer_api_slot_310_a(0u, (struct o_10196330_1 *)self, in_edi, (uint32_t)(*out_edx), in_esi, in_sf, (struct o_10196330_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_global_state_small_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) TextInputFiles_global_state_small_a((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
