/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142b50 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_on_key_inner_step_10142b50.h"

/* not converted yet: SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#ifdef XI_STACK
#define SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(sp, ...) (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber)(__VA_ARGS__)
#endif
uint32_t SynthFavoriteToggleMenuSubA_on_key_inner_step(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    t1 = (SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(-8, arg1, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((int32_t)g_10371480) < 0)
    {
        eax = t1;
        goto L_10142b75;
    }
    eax = t1;
    ecx = g_10371480;
    if (((int32_t)eax) < 0)
    {
        goto L_10142b75;
    }
    return ecx == eax;
L_10142b75:;
    return 0xffffffffu;
    return eax;
}

#undef SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_on_key_inner_step(a0, a1) (XI_SP(a1) SynthFavoriteToggleMenuSubA_on_key_inner_step((uintptr_t)(uintptr_t)(a0)))
