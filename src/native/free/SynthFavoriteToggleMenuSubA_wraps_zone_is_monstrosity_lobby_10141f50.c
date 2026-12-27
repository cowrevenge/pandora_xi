/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141f50 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby_10141f50.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"

/* not converted yet: zone_is_monstrosity_lobby */
#ifdef XI_JUDGE32
#include "zone_is_monstrosity_lobby_10141b80.h"
#define zone_is_monstrosity_lobby() ((uintptr_t)(uint32_t)(zone_is_monstrosity_lobby)())
#else
extern uintptr_t zone_is_monstrosity_lobby(void);
#endif
void SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint32_t iVar2;
    iVar2 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if (iVar2 == (param_1 + 0xf000))
    {
        *out_eax = -0x7faf6fb0;
        return;
    }
    cVar1 = ((uint32_t)zone_is_monstrosity_lobby());
    *out_eax = (uint32_t)(((-((uint32_t)(cVar1 != '\0'))) & 0x404040) + 0x80404040);
    return;
}

#undef zone_is_monstrosity_lobby

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby(a0, a1, a2, a3) SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
