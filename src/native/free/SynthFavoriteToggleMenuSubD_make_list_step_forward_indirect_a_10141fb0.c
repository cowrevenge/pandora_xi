/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141fb0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a_10141fb0.h"

/* not converted yet: zone_is_monstrosity_lobby */
#ifdef XI_JUDGE32
#include "zone_is_monstrosity_lobby_10141b80.h"
#define zone_is_monstrosity_lobby() ((uintptr_t)(uint32_t)(zone_is_monstrosity_lobby)())
#else
extern uintptr_t zone_is_monstrosity_lobby(void);
#endif
/* not converted yet: CTkMenuWind_forward_indirect_a */
#ifdef XI_JUDGE32
#include "CTkMenuWind_forward_indirect_a_10141ec0.h"
#define CTkMenuWind_forward_indirect_a(a0, a1, a2, a3) (CTkMenuWind_forward_indirect_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkMenuWind_forward_indirect_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (CTkMenuWind_forward_indirect_a(arg1, 0u, out_ecx, out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != ((uint8_t)arg2))
    {
        ecx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg2);
        edx = t3;
        goto L_10141fcb;
    }
    return 0x80509050u;
L_10141fcb:;
    t4 = ((uint32_t)zone_is_monstrosity_lobby());
    return ((-(((uint8_t)t4) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
    return 0u;
}

#undef zone_is_monstrosity_lobby
#undef CTkMenuWind_forward_indirect_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a(a0, a1, a2, a3, a4, a5, a6, a7) SynthFavoriteToggleMenuSubD_make_list_step_forward_indirect_a((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
