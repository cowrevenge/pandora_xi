/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102381d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwNameMenu_OnDrawPrimitive_102381d0.h"
#include "CIwNameMenu_capitalize_name_10238480.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "NameGenUpdate_10238330.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t CIwNameMenu_OnDrawPrimitive(struct o_102381d0_0 *self, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(uint16_t *)(uintptr_t)(xi_my + (-272)))
#define l_10e (*(uint16_t *)(uintptr_t)(xi_my + (-270)))
#define l_10c (*(uint16_t *)(uintptr_t)(xi_my + (-268)))
#define l_10a (*(uint16_t *)(uintptr_t)(xi_my + (-266)))
#define l_108 (*(uint16_t *)(uintptr_t)(xi_my + (-264)))
#define l_106 (*(uint16_t *)(uintptr_t)(xi_my + (-262)))
#define l_104 (*(uint16_t *)(uintptr_t)(xi_my + (-260)))
#define l_102 (*(uint16_t *)(uintptr_t)(xi_my + (-258)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_100013c0_t3 l_114;
    uint16_t l_110;
    uint16_t l_10e;
    uint16_t l_10c;
    uint16_t l_10a;
    uint16_t l_108;
    uint16_t l_106;
    uint16_t l_104;
    uint16_t l_102;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_114;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_1012d8c0_v106 *t10;
    struct x_menu_conf1 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_n23278 **t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    struct o_10076ff0_v2252 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_114.f_0 = in_ebx;
    l_118.f_0 = in_ebp;
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    l_108 = (uint16_t)0u;
    l_106 = (uint16_t)0u;
    l_104 = (uint16_t)0u;
    l_102 = (uint16_t)0u;
    *out_edx = in_edx;
    (XI_AT(-292) NameGenUpdate(0u, 0u, 0u, in_df, (uint32_t)(*out_eax), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    l_124.f_0 = (uintptr_t)(&l_108);
    *out_edx = t1;
    t2 = (XI_AT(-296) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1011a730_0 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_edi), (*out_esi), (uintptr_t)(&l_108), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    if (self->a_0[0].f_28_4 == 1u)
    {
        eax = t2;
        edx = t3;
        loc_114 = in_ebx;
        loc_118 = in_ebp;
        loc_11c = in_esi;
        loc_120 = in_edi;
    }
    else
    {
        eax = t2;
        edx = t3;
        l_124.f_0 = 0u;
        t4 = (uintptr_t)self->a_0[0].f_30_4;
        t5 = ((struct o_10076ff0_v2252 *)(XI_AT(-296) XiTextInputContext_getString((struct o_101c5e50_0 *)t4, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx)));
        t6 = (*out_ecx);
        eax = (uintptr_t)t5;
        ecx = t6;
        edx = (uintptr_t)(&self->a_0[0].f_14_4);
    L_1023821a:;
        t7 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
        if (((uint8_t)t7) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1023821a;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        l_124.f_0 = (uintptr_t)(&self->a_0[0].f_14_4);
        *out_edx = edx;
        t8 = CIwNameMenu_capitalize_name((uint8_t *)(&self->a_0[0].f_14_4), in_df, eax);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_114 = l_114.f_0;
        loc_118 = l_118.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
    }
    t10 = self->a_0[0].f_30_4;
    {
        pnx_callee_eax = eax;
        t11 = ((struct x_menu_conf1 *)(XI_AT(-292) XiTextInputContext_getDisplayString(0u, (uintptr_t)t10, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi)));
    }
    t12 = (*out_ecx);
    eax = (uintptr_t)t11;
    ecx = t12;
    edx = (uintptr_t)(&l_100);
L_10238239:;
    t13 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t13);
    if (((uint8_t)t13) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10238239;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    l_124.f_0 = (uintptr_t)(&l_100);
    *out_edx = edx;
    CIwNameMenu_capitalize_name((uint8_t *)(&l_100), in_df, eax);
    t14 = (*out_edx);
    if (self->a_0[0].f_28_4 == 1u)
    {
        edx = t14;
        ebp = 0u;
    }
    else
    {
        t15 = xi_divs((uint32_t)self->a_0[0].f_2c_4, 0x1eu);
        t16 = xi_mods((uint32_t)self->a_0[0].f_2c_4, 0x1eu);
        if (((int32_t)t16) <= 15)
        {
            edx = t16;
            ebp = 0u;
        }
        else
        {
            edx = t16;
            ebp = 1u;
        }
    }
    t17 = (uint32_t)self->a_0[0].f_2c_4 + 1u;
    t18 = l_106;
    self->a_0[0].f_2c_4 = t17;
    t19 = ((uint32_t)edx & 0xffffff00u) | (ebp != 0u);
    l_124.f_0 = t19;
    l_128.f_0 = 0xb0u;
    t20 = ((uint32_t)((int16_t)t18)) + 4u;
    l_12c.f_0 = t20;
    t21 = ((uint32_t)((int16_t)l_108)) + 0x10u;
    l_130.f_0 = t21;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t22 = (~((uint32_t)ecx)) - 1u;
    l_134.f_0 = t22;
    l_138.f_0 = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_100);
    XI_CALL_AT(-288, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->a_0[0].f_30_4, (uintptr_t)0u, 6u, (uintptr_t)(&l_100), (uintptr_t)t22, (uintptr_t)t21, (uintptr_t)t20, (uintptr_t)0xb0u, (uintptr_t)t19);
    t23 = (*out_edx);
    t24 = (uintptr_t)(*(struct o_1011a730_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    l_124.f_0 = t24;
    *out_eax = t24;
    *out_edx = t23;
    t25 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t24);
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        eax = t25;
        edx = t26;
        l_124.f_0 = (uintptr_t)(&g_1036c19c);
        *out_eax = (uint32_t)eax;
        t27 = ((struct o_n23278 **)(XI_AT(-296) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        l_124.f_0 = 1u;
        l_128.f_0 = 1u;
        l_12c.f_0 = 2u;
        l_130.f_0 = (uintptr_t)(&l_110);
        t28 = (uintptr_t)(*(struct o_1011a730_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        t29 = (*t27)->f_230;
        l_110 = (uint16_t)0u;
        l_10e = (uint16_t)0u;
        l_10c = (uint16_t)0u;
        l_10a = (uint16_t)0u;
        *out_ebx = 0u;
        *out_edi = t29;
        *out_edx = (uintptr_t)(&l_110);
        (XI_AT(-308) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t28, 1u, (uintptr_t)(&l_110), 2u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
        t30 = (*out_edx);
        l_124.f_0 = 0u;
        l_128.f_0 = 0u;
        l_12c.f_0 = 0x80808080u;
        t31 = (uint32_t)((int16_t)l_10e);
        l_130.f_0 = t31;
        t32 = (uint32_t)((int16_t)l_110);
        l_134.f_0 = t32;
        *out_eax = t31;
        *out_edx = t30;
        {
            pnx_callee_eax = (*out_eax);
            t33 = (XI_AT(-312) YmMenuShape_Draw(0u, t29, 0u, t32, t31, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_100
#undef l_102
#undef l_104
#undef l_106
#undef l_108
#undef l_10a
#undef l_10c
#undef l_10e
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CIwNameMenu_OnDrawPrimitive((struct o_102381d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
