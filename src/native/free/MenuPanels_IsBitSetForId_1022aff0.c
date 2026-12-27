/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022aff0 */
#define XI_TYPED
#include "MenuPanels_IsBitSetForId_1022aff0.h"

/* not converted yet: MenuPanels_TestBitForId */
#ifdef XI_JUDGE32
#include "MenuPanels_TestBitForId_1022af80.h"
#ifdef XI_STACK
#define MenuPanels_TestBitForId(sp, a0, a1, a2, a3, a4, a5, a6, a8, ...) ((uintptr_t)(uint32_t)(MenuPanels_TestBitForId)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8)))
#else
#define MenuPanels_TestBitForId(sp, a0, a1, a2, a3, a4, a5, a6, a8, ...) ((uintptr_t)(uint32_t)(MenuPanels_TestBitForId)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t MenuPanels_TestBitForId(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define MenuPanels_TestBitForId(sp, ...) (MenuPanels_TestBitForId)(__VA_ARGS__)
#endif
void MenuPanels_IsBitSetForId(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    uint32_t iVar1;
    iVar1 = ((uint32_t)MenuPanels_TestBitForId(-8, (uintptr_t)((void *)(*out_ecx)), (*out_eax), param_1, 0u, 0u, 0u, 0u, out_edx, (*out_eax)));
    *out_eax = (uint32_t)(iVar1 == 1);
    return;
}

#undef MenuPanels_TestBitForId

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_IsBitSetForId(a0, a1, a2, a3, a4) (XI_SP(a1) MenuPanels_IsBitSetForId((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
