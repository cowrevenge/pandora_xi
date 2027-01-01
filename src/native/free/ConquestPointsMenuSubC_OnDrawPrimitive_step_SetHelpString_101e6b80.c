/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6b80 */
#define XI_TYPED
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString_101e6b80.h"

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
struct o_100c2d00_1 *ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString(uintptr_t arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_n18497 *)(uintptr_t)(xi_my + (-68)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_n18497 l_44;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    l_38.f_0 = 4u;
    l_2c.f_0 = 4u;
    l_28.f_0 = 6u;
    l_14.f_0 = 6u;
    l_4c.f_0 = 2u;
    l_50.f_0 = 0u;
    l_48.f_0 = 2u;
    l_44.a_0[0].f_0 = 0u;
    ((struct o_n18496 *)&l_44.a_0[0].p_4)->a_0[0].f_0 = 3u;
    ((struct o_100013c0_t3 *)&l_44.p_8)->f_0 = 1u;
    l_34.f_0 = 2u;
    l_30.f_0 = 5u;
    l_24.f_0 = 3u;
    l_20.f_0 = 7u;
    l_1c.f_0 = 5u;
    l_18.f_0 = 8u;
    l_10.f_0 = 9u;
    l_c.f_0 = 7u;
    l_8.f_0 = 0xffffffffu;
    l_4.f_0 = 0xffffffffu;
    {
        reg_ecx = g_105781f8;
        ((uint32_t)CTkHelp_SetHelpString(-84, reg_eax, 0u, 2u, &reg_ecx, &reg_edx));
    }
    if (arg1 == 2u)
    {
        eax = 0u;
        goto L_101e6c34;
    }
    eax = 0u;
    ecx = 2u;
L_101e6c26:;
    if (ecx == 0xffffffffu)
    {
        goto L_101e6c4c;
    }
    if (((struct o_n18496 *)&l_44.a_0[0].p_4)->a_0[(int32_t)eax].f_0 != arg1)
    {
        ecx = ((struct o_n18496 *)&l_44.a_0[0].p_4)->a_0[(int32_t)eax].f_0;
        eax = eax + 1u;
        goto L_101e6c26;
    }
    eax = eax + 1u;
L_101e6c34:;
    if (((int32_t)l_44.a_0[(int32_t)eax].f_0) < 0)
    {
        goto L_101e6c4c;
    }
    eax = l_44.a_0[(int32_t)eax].f_0;
    if (((int32_t)eax) >= 8)
    {
        goto L_101e6c4c;
    }
    return &g_1066356a.a_0[(int32_t)eax];
L_101e6c4c:;
    return 0;
}

#undef CTkHelp_SetHelpString
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) ConquestPointsMenuSubC_OnDrawPrimitive_step_SetHelpString((uintptr_t)(uintptr_t)(a0))))
