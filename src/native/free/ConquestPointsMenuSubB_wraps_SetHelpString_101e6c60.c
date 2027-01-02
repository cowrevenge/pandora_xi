/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6c60 */
#define XI_TYPED
#include "ConquestPointsMenuSubB_wraps_SetHelpString_101e6c60.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uintptr_t ConquestPointsMenuSubB_wraps_SetHelpString(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString(reg_eax, 0u, 2u, &reg_ecx, out_edx));
    }
    t1 = (*out_edx);
    eax = arg1;
    edx = t1;
    esi = 6u;
L_101e6c80:;
    t2 = *(uint8_t *)((uintptr_t)(&g_10663564) + eax - arg1);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t2);
    if (esi != 1u)
    {
        eax = eax + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t2;
        esi = esi - 1u;
        goto L_101e6c80;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubB_wraps_SetHelpString(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) ConquestPointsMenuSubB_wraps_SetHelpString((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
