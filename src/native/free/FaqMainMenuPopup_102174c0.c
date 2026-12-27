/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174c0 */
#define XI_TYPED
#include "FaqMainMenuPopup_102174c0.h"

/* not converted yet: FaqTopicMenu_open */
#ifdef XI_JUDGE32
#include "FaqTopicMenu_open_10216600.h"
#ifdef XI_STACK
#define FaqTopicMenu_open(sp, a0, a1, a2, a3, a5, a6) (FaqTopicMenu_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FaqTopicMenu_open(sp, a0, a1, a2, a3, a5, a6) (FaqTopicMenu_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FaqTopicMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FaqTopicMenu_open(sp, ...) (FaqTopicMenu_open)(__VA_ARGS__)
#endif
uintptr_t FaqMainMenuPopup(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = (uintptr_t)g_10664530;
    if (g_10664530 == 0)
    {
        return 0;
    }
    return (FaqTopicMenu_open(0, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    return 1;
    return 0;
    return 0u;
}

#undef FaqTopicMenu_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqMainMenuPopup(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FaqMainMenuPopup((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
