/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227ed0 */
#define XI_TYPED
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "TargetMenu_SetText_10150ce0.h"

void KaMenuBuff_ResetHelp(struct o_10227ed0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t1);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((XI_AT(-64) CTkHelp_SetHelpString(g_105781f8, 0u, 2u, &pnx_callee_ecx, out_edx)), 0u);
        t5 = (*out_edx);
        (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, eax, edx, 0u, out_edx));
        self->f_376 = (uint8_t)0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_ResetHelp(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuBuff_ResetHelp((struct o_10227ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
