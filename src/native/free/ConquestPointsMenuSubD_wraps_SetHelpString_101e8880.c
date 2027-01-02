/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8880 */
#define XI_TYPED
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"

struct o_101e8880_v12 *ConquestPointsMenuSubD_wraps_SetHelpString(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_10663644 != 0)
    {
        eax = (uintptr_t)g_10663644;
    }
    else
    {
        eax = (uintptr_t)g_10663644;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(((void *)reg_ecx), 6u, (*out_edx), 9u, 6u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        {
            reg_ecx = g_105781f8;
            (XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t1, 2u, &reg_ecx, out_edx));
        }
        eax = 0u;
    }
    return ((struct o_101e8880_v12 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubD_wraps_SetHelpString(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) ConquestPointsMenuSubD_wraps_SetHelpString((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
