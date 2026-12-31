/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142b50 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_on_key_inner_step_10142b50.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"

uint32_t SynthFavoriteToggleMenuSubA_on_key_inner_step(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    t1 = ((XI_AT(-8) SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(arg1, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_on_key_inner_step(a0, a1) (XI_SP(a1) SynthFavoriteToggleMenuSubA_on_key_inner_step((uintptr_t)(uintptr_t)(a0)))
