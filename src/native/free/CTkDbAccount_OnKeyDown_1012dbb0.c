/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012dbb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDbAccount_OnKeyDown_1012dbb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t CTkDbAccount_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uintptr_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_1012dbb0_v45 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    struct o_1012dbb0_v45 *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_1012dbb0_v45 *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    struct o_1012dbb0_v45 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    struct o_1012dbb0_v45 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dbc2;
        case 2:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dbce;
        case 3:
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dbdd;
        case 4:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dbe4;
        case 5:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dc1d;
        case 6:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dc56;
        case 7:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dc8f;
        case 8:
            eax = machine_eax;
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dcc8;
        case 9:
            eax = machine_eax;
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dce1;
        case 10:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dcec;
        case 11:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dcf3;
        case 12:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dd09;
        case 13:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1012dd2d;
        default:
            break;
    }
    if (((struct o_1012dbb0_1 *)self)->f_14c != 0u)
    {
        goto L_1012dce1;
    }
E_1012dbc2:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012dd2d;
    }
E_1012dbce:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1012dd2d;
    }
E_1012dbdd:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1012dbe4;
        case 1:
            goto L_1012dc1d;
        case 2:
            goto L_1012dc56;
        case 3:
            goto L_1012dc8f;
        case 8:
            goto L_1012dcc8;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg2)) - 1u;
            edx = in_edx;
            goto L_1012dd2d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012dbe4:;
E_1012dbe4:;
    t23 = *(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_1012dbb0_1 *)self)->f_14c = (uint8_t)1u;
    t24 = (uint32_t)((int16_t)t23->f_4c);
    ((struct o_1012dbb0_1 *)self)->f_148_4 = t24;
    t23->f_62 = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)t23;
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t25 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = ((struct o_1012dbb0_1 *)self)->f_138;
    *out_edx = t26;
    t27 = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t26, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t28;
    return t27;
L_1012dc1d:;
E_1012dc1d:;
    t17 = *(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_1012dbb0_1 *)self)->f_14c = (uint8_t)1u;
    t18 = (uint32_t)((int16_t)t17->f_4c);
    ((struct o_1012dbb0_1 *)self)->f_148_4 = t18;
    t17->f_62 = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)t17;
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t19 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = ((struct o_1012dbb0_1 *)self)->f_13c;
    *out_edx = t20;
    t21 = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t20, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_1012dc56:;
E_1012dc56:;
    t11 = *(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_1012dbb0_1 *)self)->f_14c = (uint8_t)1u;
    t12 = (uint32_t)((int16_t)t11->f_4c);
    ((struct o_1012dbb0_1 *)self)->f_148_4 = t12;
    t11->f_62 = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)t11;
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t13 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t14 = ((struct o_1012dbb0_1 *)self)->f_140;
    *out_edx = t14;
    t15 = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t14, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t16;
    return t15;
L_1012dc8f:;
E_1012dc8f:;
    t5 = *(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_1012dbb0_1 *)self)->f_14c = (uint8_t)1u;
    t6 = (uint32_t)((int16_t)t5->f_4c);
    ((struct o_1012dbb0_1 *)self)->f_148_4 = t6;
    t5->f_62 = (uint8_t)0u;
    {
        pnx_callee_eax = (uintptr_t)t5;
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t7 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = ((struct o_1012dbb0_1 *)self)->f_144;
    *out_edx = t8;
    t9 = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t8, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_1012dcc8:;
E_1012dcc8:;
    t2 = (uintptr_t)(*(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    *out_edx = in_edx;
    t3 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    ((struct o_1012dbb0_1 *)self)->a_0[0].f_14_1 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
L_1012dce1:;
E_1012dce1:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1012dd2d;
    }
E_1012dcec:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_1012dcf3;
        case 4:
            ;
        case 5:
            goto L_1012dd09;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012dcf3:;
E_1012dcf3:;
    t35 = ((uint32_t)self & 0xffff0000u) | ((struct o_1012dbb0_1 *)self)->f_148_2;
    *out_ebx = 0u;
    *out_edx = in_edx;
    t36 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), t35, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t37;
    return t36;
L_1012dd09:;
E_1012dd09:;
    t30 = *(struct o_1012dbb0_v45 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    ((struct o_1012dbb0_1 *)self)->f_14c = (uint8_t)0u;
    t30->f_62 = (uint8_t)1u;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = (uintptr_t)t30;
        pnx_callee_esi = (*out_esi);
        t31 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_1012dd2d:;
E_1012dd2d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a18) CTkDbAccount_OnKeyDown(((a0) == 0x1012dbc2u ? 1u : (a0) == 0x1012dbceu ? 2u : (a0) == 0x1012dbddu ? 3u : (a0) == 0x1012dbe4u ? 4u : (a0) == 0x1012dc1du ? 5u : (a0) == 0x1012dc56u ? 6u : (a0) == 0x1012dc8fu ? 7u : (a0) == 0x1012dcc8u ? 8u : (a0) == 0x1012dce1u ? 9u : (a0) == 0x1012dcecu ? 10u : (a0) == 0x1012dcf3u ? 11u : (a0) == 0x1012dd09u ? 12u : (a0) == 0x1012dd2du ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
