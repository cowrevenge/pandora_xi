/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8500 */
#define XI_TYPED
#include "YkWndConquestData_Open_101e8500.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t YkWndConquestData_Open(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 0u)
    {
        goto L_101e8544;
    }
    if (arg1 == 1u)
    {
        goto L_101e850f;
    }
    return 0u;
L_101e850f:;
    if (g_10663588 != 0u)
    {
        goto L_101e851e;
    }
    eax = ((arg1 - 1u) & 0xffffff00u) | g_10663588;
    loc_8 = 6u;
L_101e852b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)reg_ecx), loc_8, (*out_edx), 9u, loc_8, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    {
        reg_ecx = g_105781f8;
        (XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t1, 2u, &reg_ecx, out_edx));
    }
    return 0u;
L_101e851e:;
    if (g_1066362c != 0)
    {
        goto L_101e855c;
    }
    eax = g_1066362c;
L_101e8527:;
    loc_8 = 5u;
    goto L_101e852b;
L_101e8544:;
    if (g_10663588 != 0u)
    {
        eax = (arg1 & 0xffffff00u) | g_10663588;
        goto L_101e8553;
    }
    eax = (arg1 & 0xffffff00u) | g_10663588;
    loc_8 = 6u;
    goto L_101e852b;
L_101e8553:;
    if (g_10663628 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_10663628;
        goto L_101e8527;
    }
L_101e855c:;
    return (uintptr_t)(&g_10663594);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestData_Open(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndConquestData_Open((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
