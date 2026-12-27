/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141f80 */
#define XI_TYPED
#include "zone_is_monstrosity_lobby_wrapper_10141f80.h"

/* not converted yet: zone_is_monstrosity_lobby */
#ifdef XI_JUDGE32
#include "zone_is_monstrosity_lobby_10141b80.h"
#define zone_is_monstrosity_lobby() ((uintptr_t)(uint32_t)(zone_is_monstrosity_lobby)())
#else
extern uintptr_t zone_is_monstrosity_lobby(void);
#endif
void zone_is_monstrosity_lobby_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    uintptr_t uVar2;
    uVar2 = XI_CALL_AT(0, (uintptr_t)c_10141c40, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 0u);
    if (((uint32_t)uVar2 & 0xff) == param_1)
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
#define zone_is_monstrosity_lobby_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) zone_is_monstrosity_lobby_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
