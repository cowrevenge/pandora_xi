/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141f10 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby_10141f10.h"
#include "menu_mp_fn_10141c20_10141c20.h"

/* not converted yet: zone_is_monstrosity_lobby */
#ifdef XI_JUDGE32
#include "zone_is_monstrosity_lobby_10141b80.h"
#define zone_is_monstrosity_lobby() ((uintptr_t)(uint32_t)(zone_is_monstrosity_lobby)())
#else
extern uintptr_t zone_is_monstrosity_lobby(void);
#endif
uint32_t SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_10141f18:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = menu_mp_fn_10141c20(esi, 0u, &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)t1 == arg1)
    {
        goto L_10141f46;
    }
    ecx = t2;
    edx = t3;
    if (((int32_t)((uint32_t)esi + 1u)) < 12)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10141f18;
    }
    t4 = ((uint32_t)zone_is_monstrosity_lobby());
    return ((-(((uint8_t)t4) != 0u)) & 0x404040u) - 0x7fbfbfc0u;
L_10141f46:;
    return 0x80509050u;
    return 0u;
}

#undef zone_is_monstrosity_lobby

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby(a0, a1, a2, a3, a4, a5) SynthFavoriteToggleMenuSubC_wraps_zone_is_monstrosity_lobby((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
