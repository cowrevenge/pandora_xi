/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141630 */
#define XI_TYPED
#include "call_KaMenuMagicOpenMenu_stub_10141630.h"

/* not converted yet: KaMenuMagicOpenMenu */
#ifdef XI_JUDGE32
#include "KaMenuMagicOpenMenu_1022b220.h"
#ifdef XI_STACK
#define KaMenuMagicOpenMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8) (KaMenuMagicOpenMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define KaMenuMagicOpenMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8) (KaMenuMagicOpenMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void KaMenuMagicOpenMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define KaMenuMagicOpenMenu(sp, ...) (KaMenuMagicOpenMenu)(__VA_ARGS__)
#endif
void call_KaMenuMagicOpenMenu_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (KaMenuMagicOpenMenu(-16, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u), 0u);
    return;
}

#undef KaMenuMagicOpenMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_KaMenuMagicOpenMenu_stub(a0, a1, a2, a3) (XI_SP(a1) call_KaMenuMagicOpenMenu_stub((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
