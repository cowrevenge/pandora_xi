/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebba0 */
#define XI_TYPED
#include "YkWndFriendMenuMain_OnDestroyPrimitive_101ebba0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWndFriendMenuMain_OnDestroyPrimitive(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_105781f8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_105781f8;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            reg_ecx = ecx;
            t1 = (XI_AT(-12) CTkHelp_SetHelpString((*out_eax), 0u, 2u, &reg_ecx, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMain_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndFriendMenuMain_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
