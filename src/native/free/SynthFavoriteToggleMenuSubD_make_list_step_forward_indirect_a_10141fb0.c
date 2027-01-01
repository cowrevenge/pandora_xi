/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141fb0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a_10141fb0.h"
#include "CTkMenuWind_forward_indirect_a_10141ec0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_eax = arg1;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (CTkMenuWind_forward_indirect_a(arg1, 0u, out_ecx, out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != ((uint8_t)arg2))
    {
        ecx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg2);
        edx = t3;
        goto L_10141fcb;
    }
    return 0x80509050u;
L_10141fcb:;
    t4 = zone_is_monstrosity_lobby();
    return ((-(((uint8_t)t4) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7) SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
