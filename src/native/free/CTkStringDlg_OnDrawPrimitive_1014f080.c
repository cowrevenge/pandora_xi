/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkStringDlg_OnDrawPrimitive_1014f080.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"
#include "mojishadow_10129f00.h"

uintptr_t CTkStringDlg_OnDrawPrimitive(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100669d0_v1636 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100873b0_v102 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0x80808080u;
    l_24.f_0 = 0u;
    l_28.f_0 = self + 0x118u;
    t1 = ((uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_3a_2)) - 2u;
    l_2c.f_0 = t1;
    t2 = ((uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_38_2)) - 8u;
    l_30.f_0 = t2;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebp;
        l_10.f_0 = in_ebx;
        l_c.f_0_4 = l_c.f_0_4;
        l_8.f_0_4 = l_8.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-52) mojishadow(t2, t1, self + 0x118u, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        goto L_1014f0d4;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    l_20.f_0 = 0u;
    t3 = ((struct o_1014f080_0 *)self)->f_16c;
    l_24.f_0 = t3;
    l_28.f_0 = 0x80606010u;
    l_2c.f_0 = eax;
    t4 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_32_2);
    l_30.f_0 = t4;
    t5 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_30_2);
    l_34.f_0 = t5;
    ecx = t3;
    edx = t4;
    loc_24 = t3;
    loc_2c = eax;
    eax = t5;
    loc_30 = t4;
    loc_34 = t5;
L_1014f177:;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = ecx;
        (XI_AT(-56) draw_string_with_gaiji_shapes(0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), loc_34, (uint32_t)loc_30, ((struct o_100873b0_v102 *)loc_2c), 0x80606010u, loc_24, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_c.f_0_4 = self + 0x40u;
    edx = self + 0x40u;
    ebx = self + 0x48u;
    edi = 2u;
    loc_c = self + 0x40u;
L_1014f192:;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    l_28.f_0 = edi;
    l_2c.f_0 = (uintptr_t)(&l_8);
    t20 = (uintptr_t)(*(struct o_1014f080_v87 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = (uintptr_t)((uintptr_t *)loc_c);
    t21 = *((uintptr_t *)loc_c);
    t22 = (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t20, 1u, (uintptr_t)(&l_8), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    if ((uint32_t)((int16_t)(*(struct o_1014f080_v87 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c) != edi)
    {
        ebp = t21;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        t28 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
        l_2c.f_0 = t28;
        t29 = (uint32_t)((int16_t)l_8.f_0_2);
        l_30.f_0 = t29;
        *out_eax = t29;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (XI_AT(-52) YmMenuShape_Draw(0u, ebp, 0u, t29, t28, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t30;
    }
    else
    {
        eax = t22;
        ecx = (uintptr_t)(*(struct o_1014f080_v87 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = (uint32_t)((int16_t)(*(struct o_1014f080_v87 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        ebp = t21;
        if (((int16_t)((struct o_1014f080_v87 *)ecx)->f_5e) <= 0)
        {
            l_20.f_0 = 0u;
            l_24.f_0 = 0u;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0x80805020u;
            l_30.f_0 = 0x3f800000u;
            l_34.f_0 = 0x3f800000u;
            t26 = (uint32_t)((int16_t)((struct o_1014f080_v48 *)ebx)->f_2_2);
            l_38.f_0 = t26;
            l_3c.f_0 = (uint32_t)((uint32_t)((int16_t)((struct o_1014f080_v48 *)ebx)->f_0_2));
            *out_eax = t26;
            {
                pnx_callee_eax = (*out_eax);
                t27 = (XI_AT(-64) YmMenuShape_ExtraDraw(0u, ebp, 0x3f800000u, 0x80805020u, 0u, 0u, (uint32_t)((int16_t)((struct o_1014f080_v48 *)ebx)->f_0_2), t26, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t27;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1014f080_v87 *)ecx)->f_5e;
            l_20.f_0 = eax;
            l_24.f_0 = 0x1eu;
            t23 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            l_28.f_0 = t23;
            t24 = l_8.f_0_4;
            l_2c.f_0 = t24;
            l_30.f_0 = ebp;
            *out_eax = t23;
            {
                pnx_callee_eax = (*out_eax);
                reg_ecx = (uintptr_t)((struct o_1014f080_v87 *)ecx);
                t25 = ((XI_AT(-52) CTkMenuCtrlData_Blur4Draw(ebp, t24, t23, 0x1eu, eax, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            }
            eax = t25;
        }
    }
    t31 = (uint32_t)l_c.f_0_4 + 4u;
    l_c.f_0_4 = t31;
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        edx = t31;
        ebx = ebx + 8u;
        edi = (uint32_t)edi + 1u;
        loc_c = t31;
        goto L_1014f190;
    }
    edx = t31;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1014f0d4:;
    if (((struct o_1014f080_0 *)self)->f_164 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014f080_0 *)self)->f_164;
        goto L_1014f153;
    }
    t6 = ((struct o_1014f080_0 *)self)->f_168;
    l_c.f_0_1 = (uint8_t)0u;
    ((struct o_1014f080_0 *)self)->f_168 = (uint32_t)(t6 + 1u);
    if (((int32_t)(t6 + 1u)) >= 20)
    {
        eax = t6 + 1u;
        if (((int32_t)((uint32_t)eax)) >= 30)
        {
            ((struct o_1014f080_0 *)self)->f_168 = 0u;
        }
    }
    else
    {
        l_c.f_0_1 = (uint8_t)1u;
    }
    t7 = l_c.f_0_4;
    l_20.f_0 = t7;
    t8 = ((struct o_1014f080_0 *)self)->f_16c;
    l_24.f_0 = t8;
    t9 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_32_2);
    l_28.f_0 = t9;
    t10 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_30_2);
    l_2c.f_0 = t10;
    *out_edx = t8;
    {
        l_2c.f_0 = t10;
        l_28.f_0 = t9;
        l_24.f_0 = t8;
        l_20.f_0 = t7;
        pnx_callee_eax = t9;
        t11 = (XI_AT(-48) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)((struct o_1014f080_0 *)self)->f_160, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    l_30.f_0 = t11;
    *out_edx = t12;
    {
        l_30.f_0 = t11;
        pnx_callee_eax = t11;
        t13 = (XI_AT(-52) XiTextInputContext_getDisplayString(0u, (uintptr_t)((struct o_1014f080_0 *)self)->f_160, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    l_34.f_0 = t13;
    XI_CALL_AT(-28, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)((struct o_1014f080_0 *)self)->f_160, (uintptr_t)0u, 6u, (uintptr_t)t13, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0, (uintptr_t)l_28.f_0, (uintptr_t)l_24.f_0, (uintptr_t)l_20.f_0);
    l_c.f_0_4 = self + 0x40u;
    edx = self + 0x40u;
    ebx = self + 0x48u;
    edi = 2u;
    loc_c = self + 0x40u;
    goto L_1014f192;
L_1014f153:;
    l_20.f_0 = 0u;
    t15 = ((struct o_1014f080_0 *)self)->f_16c;
    l_24.f_0 = t15;
    l_28.f_0 = 0x80606010u;
    l_2c.f_0 = 0u;
    *out_edx = t15;
    t16 = ((struct o_100873b0_v102 *)(XI_AT(-48) XiTextInputContext_getString((struct o_101c5e50_0 *)((struct o_1014f080_0 *)self)->f_160, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx)));
    t17 = (*out_edx);
    l_2c.f_0 = (uintptr_t)t16;
    t18 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_32_2);
    l_30.f_0 = t18;
    t19 = (uint32_t)((int16_t)((struct o_1014f080_0 *)self)->a_0[0].f_30_2);
    l_34.f_0 = t19;
    eax = t18;
    ecx = t19;
    edx = t17;
    loc_24 = l_24.f_0;
    loc_2c = (uintptr_t)t16;
    loc_30 = t18;
    loc_34 = t19;
    goto L_1014f177;
L_1014f190:;
    goto L_1014f192;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkStringDlg_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
