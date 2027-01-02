/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140fa0 */
#define XI_TYPED
#include "menu_mp_pmode_OnDestroyPrimitive_10140fa0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t menu_mp_pmode_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 0u, reg_eax, (*out_edx), reg_esi, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        reg_ecx = g_105781f8;
        t3 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString(reg_eax, 0u, 0u, &reg_ecx, out_edx));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnDestroyPrimitive(a0, a1, a2) (XI_SP(a1) menu_mp_pmode_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
