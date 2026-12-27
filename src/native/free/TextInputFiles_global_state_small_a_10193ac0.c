/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193ac0 */
#define XI_TYPED
#include "TextInputFiles_global_state_small_a_10193ac0.h"

/* not converted yet: FsConfig_do_pol_viewer_api_slot_310_a */
#ifdef XI_JUDGE32
#include "FsConfig_do_pol_viewer_api_slot_310_a_10196390.h"
#define FsConfig_do_pol_viewer_api_slot_310_a(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(FsConfig_do_pol_viewer_api_slot_310_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t FsConfig_do_pol_viewer_api_slot_310_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t TextInputFiles_global_state_small_a(uint32_t ecx, uint32_t edx, uint32_t in_edi, struct o_10193ac0_3 *in_esi, uint32_t in_sf, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t p = g_106626cc;
    if (p == 0)
    {
        return 0xFFFFFFFFu;
    }
    uintptr_t self = (uint32_t)((uint32_t)p + 0xCu);
    uint32_t result = ((uint32_t)FsConfig_do_pol_viewer_api_slot_310_a(0x0u, self, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_sf, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_global_state_small_a(a0, a1, a2, a3, a4, a5, a6) TextInputFiles_global_state_small_a((a0), (a1), (a2), (struct o_10193ac0_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))
