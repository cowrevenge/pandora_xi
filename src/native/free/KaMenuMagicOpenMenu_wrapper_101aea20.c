/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aea20 */
#define XI_TYPED
#include "KaMenuMagicOpenMenu_wrapper_101aea20.h"

/* not converted yet: KaMenuMagicOpenMenu */
#ifdef XI_JUDGE32
#include "KaMenuMagicOpenMenu_1022b220.h"
#define KaMenuMagicOpenMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) (KaMenuMagicOpenMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void KaMenuMagicOpenMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void KaMenuMagicOpenMenu_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (KaMenuMagicOpenMenu(0u, 1u, 256u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicOpenMenu_wrapper(a0, a1, a2, a3) KaMenuMagicOpenMenu_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
