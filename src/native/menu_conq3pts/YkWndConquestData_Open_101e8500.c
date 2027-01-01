/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8500 */
#define XI_TYPED
#include "YkWndConquestData_Open_101e8500.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t YkWndConquestData_Open(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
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
    t1 = StringPageDestroyAll(-16, (uintptr_t)((void *)reg_ecx), loc_8, (*out_edx), 9u, loc_8, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    {
        reg_ecx = g_105781f8;
        ((uint32_t)CTkHelp_SetHelpString(-12, (*out_eax), t1, 2u, &reg_ecx, out_edx));
    }
    return 0u;
L_101e851e:;
    if (g_1066362c != 0u)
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
        eax = (eax & 0xffffff00u) | g_10663628;
        goto L_101e8527;
    }
L_101e855c:;
    return (uintptr_t)(&g_10663594);
}

#undef CTkHelp_SetHelpString
#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestData_Open(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndConquestData_Open((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
