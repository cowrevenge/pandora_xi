/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4820 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditOne_OnInitialUpdatePrimitive_101a4820.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkTitle_SetMessageNoUpper_10150cd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "FsMacroEditOne_refresh_lines_101a47e0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsMacroEditOne_OnInitialUpdatePrimitive(struct o_101a4820_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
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
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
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
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    struct o_101a4820_v51 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_101a4820_t3 *t23;
    uintptr_t t24;
    struct o_100a3f10_v110 *t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101a4820_t3 *t3;
    uintptr_t t30;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if ((*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        l_18.f_0 = in_ebp;
        l_1c.f_0 = in_edi;
        l_20.f_0 = (uintptr_t)(&l_8);
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = in_edx;
        t1 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_101a4820_t3 *)ecx), (uintptr_t)(&l_8));
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        t3 = *(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        t4 = (uint32_t)(XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_105781ec, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        t5 = (uint32_t)(*out_edx);
        t6 = (uintptr_t)g_10578184;
        l_9 = (uint8_t)((uint8_t)t4);
        t7 = (XI_AT(-32) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t6, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
        if (((uint32_t)((int8_t)(*((uint8_t *)&g_10621838.p_b6)))) == 0u)
        {
            eax = t7;
            edx = (uint32_t)((int16_t)l_8);
            ebp = (uint32_t)((int16_t)l_6);
            edi = (uintptr_t)t3;
            goto L_101a488b;
        }
        eax = t7;
        ecx = (uint32_t)((int8_t)(*((uint8_t *)&g_10621838.p_b6)));
        edx = (uint32_t)((int16_t)l_8);
        ebp = (uint32_t)((int16_t)l_6);
        edi = (uintptr_t)t3;
        if (((uint32_t)ecx) == 1u)
        {
            goto L_101a4895;
        }
    L_101a489b:;
        l_20.f_0 = ebp;
        l_24.f_0 = edx;
        *out_edx = edx;
        t8 = (XI_AT(-40) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)edi, edx, ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, (*out_edi), (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = *(struct o_101a4820_v51 **)((unsigned char *)self + XI_BY(0x24, 0x48));
        {
            pnx_callee_eax = t8;
            t11 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)t10, &pnx_callee_eax), pnx_callee_eax);
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_20.f_0 = 0u;
        t14 = (((uint32_t)t12 & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t11)))) + 1u;
        l_24.f_0 = t14;
        t15 = (uintptr_t)(*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        l_9 = (uint8_t)((uint8_t)t11);
        *out_ebx = 0u;
        *out_edx = t13;
        t16 = (XI_AT(-40) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t15, 0u, 0u, in_df, t11, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)reg_esi, t14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t17 = (*out_edx);
        t18 = (XI_AT(-32) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)(*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_eax), (*out_edi), (*out_edx), &pnx_callee_edi, out_edx));
        t19 = (uintptr_t)(*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        l_20.f_0 = t19;
        *out_edx = t19;
        t20 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t19);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (((uint8_t)t20) == 0u)
        {
            ecx = ((uint32_t)t21 & 0xffffff00u) | 1u;
            ebp = l_18.f_0;
            edi = l_1c.f_0;
            t23 = *(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            t23->f_63 = (uint8_t)0u;
            edx = (uintptr_t)t23;
        }
        else
        {
            ecx = ((uint32_t)t21 & 0xffffff00u) | 1u;
            edx = t22;
            ebp = l_18.f_0;
            edi = l_1c.f_0;
            (*(struct o_101a4820_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_63 = (uint8_t)((uint8_t)((uint32_t)ecx));
        }
        if ((*(struct o_101a4820_v51 **)((unsigned char *)self + XI_BY(0x24, 0x48)))->f_c != ((uint8_t)((uint32_t)ecx)))
        {
            eax = (uintptr_t)(*(struct o_101a4820_v51 **)((unsigned char *)self + XI_BY(0x24, 0x48)));
        }
        else
        {
            eax = (uintptr_t)(*(struct o_101a4820_v51 **)((unsigned char *)self + XI_BY(0x24, 0x48)));
            l_18.f_0 = 2u;
            t24 = (uint32_t)((int8_t)l_9);
            l_1c.f_0 = t24;
            *out_eax = eax;
            *out_edx = edx;
            t25 = ((struct o_100a3f10_v110 *)FsMacroContainer_getName((struct o_101a1b90_0 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40))), t24, (*out_edx), out_edx));
            t26 = (*out_edx);
            l_1c.f_0 = (uintptr_t)t25;
            *out_edx = t26;
            t27 = (uint32_t)(XI_AT(-32) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)g_1057847c, g_1057847c, t25, 2u, (*out_edx)));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        }
        *out_eax = eax;
        *out_edx = edx;
        t29 = ((XI_AT(-24) FsMacroEditOne_refresh_lines((struct o_101a47e0_0 *)self, (*out_ebx), (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
    *out_ebx = in_ebx;
    *out_edi = edi;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
L_101a488b:;
    if (l_9 != 0u)
    {
        goto L_101a4895;
    }
    if (((uint8_t)eax) == 0u)
    {
        goto L_101a489b;
    }
L_101a4895:;
    edx = (uint32_t)edx + 0x82u;
    goto L_101a489b;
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
#define FsMacroEditOne_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) FsMacroEditOne_OnInitialUpdatePrimitive((struct o_101a4820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
