/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnInitialUpdatePrimitive_101a3ec0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsMPaletteTwoMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101a3ec0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_101a3ec0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint8_t l_9;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    struct o_101a3840_v84 *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_101a3840_v84 *t15;
    uintptr_t t16;
    struct o_100a3f10_v110 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101a3840_v84 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101a3ed4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f35;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f38;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f3a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f42;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f46;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f4c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f6c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f75;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101a3f7c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_101a3fa4;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if ((*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        ebp = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = (uintptr_t)(*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_101a3ed4:;
        ((struct o_101a3840_v72 *)eax)->f_38 = (uint8_t)(((struct o_101a3840_v72 *)eax)->f_38 | 0x81u);
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_ebp;
        *out_edx = in_edx;
        (XI_AT(-32) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)(*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_eax), (*out_edi), (*out_edx), &pnx_callee_edi, out_edx));
        t1 = (*out_edx);
        l_20.f_0 = (uintptr_t)(&l_8);
        t2 = *(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = t1;
        t3 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t2, (uintptr_t)(&l_8));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uintptr_t)(*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t6 = (uint32_t)(XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_105781ec, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        t8 = (uintptr_t)g_10578184;
        l_9 = (uint8_t)((uint8_t)t6);
        t9 = (XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t8, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
        if (((uint32_t)((int8_t)(*((uint8_t *)&g_10621838.p_b6)))) == 0u)
        {
            eax = t9;
            ecx = (uint32_t)((int8_t)(*((uint8_t *)&g_10621838.p_b6)));
            edx = (uint32_t)((int16_t)l_8);
            ebx = (uint32_t)((int16_t)l_6);
            ebp = t5;
            goto L_101a3f3a;
        }
        eax = t9;
        ecx = (uint32_t)((int8_t)(*((uint8_t *)&g_10621838.p_b6)));
        edx = (uint32_t)((int16_t)l_8);
        ebx = (uint32_t)((int16_t)l_6);
        ebp = t5;
    E_101a3f35:;
        if (ecx == 1u)
        {
            goto L_101a3f46;
        }
    E_101a3f38:;
    L_101a3f4c:;
    E_101a3f4c:;
        l_20.f_0 = ebx;
        l_24.f_0 = edx;
        *out_edx = edx;
        (XI_AT(-40) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)ebp, edx, ebx, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_edx);
        t11 = *(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        l_20.f_0 = (uintptr_t)t11;
        *out_eax = (uintptr_t)t11;
        *out_edx = t10;
        t12 = t11->f_4c;
        t13 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), (uintptr_t)t11);
        t14 = (*out_edx);
        if (((uint8_t)t13) == 0u)
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t12 - 1u));
        E_101a3f75:;
            t15 = *(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t15->f_63 = (uint8_t)0u;
            edx = (uintptr_t)t15;
        }
        else
        {
            edx = t14;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(t12 - 1u));
        E_101a3f6c:;
            (*(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_63 = (uint8_t)1u;
        }
    E_101a3f7c:;
        l_20.f_0 = 2u;
        t16 = ((uint32_t)((int8_t)ebx)) + 0xau;
        l_24.f_0 = t16;
        *out_eax = t16;
        *out_edx = edx;
        t17 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), t16, (*out_edx), out_edx));
        t18 = (*out_edx);
        l_24.f_0 = (uintptr_t)t17;
        *out_edx = t18;
        t19 = (XI_AT(-40) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t17, 2u, (*out_edx)));
        t20 = (*out_edx);
        l_20.f_0 = 1u;
        *out_edx = t20;
        t21 = ((XI_AT(-36) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 1u, t19, (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
        ebx = l_18.f_0;
        ebp = l_1c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_101a3fa4:;
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
L_101a3f3a:;
E_101a3f3a:;
    if (l_9 != 0u)
    {
        goto L_101a3f46;
    }
E_101a3f42:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101a3f4c;
    }
L_101a3f46:;
E_101a3f46:;
    edx = (uint32_t)edx + 0x82u;
    goto L_101a3f4c;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_9

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) FsMPaletteTwoMenu_OnInitialUpdatePrimitive(((a0) == 0x101a3ed4u ? 1u : (a0) == 0x101a3f35u ? 2u : (a0) == 0x101a3f38u ? 3u : (a0) == 0x101a3f3au ? 4u : (a0) == 0x101a3f42u ? 5u : (a0) == 0x101a3f46u ? 6u : (a0) == 0x101a3f4cu ? 7u : (a0) == 0x101a3f6cu ? 8u : (a0) == 0x101a3f75u ? 9u : (a0) == 0x101a3f7cu ? 10u : (a0) == 0x101a3fa4u ? 11u : 0u), (struct o_101a3ec0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_101a3ec0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
