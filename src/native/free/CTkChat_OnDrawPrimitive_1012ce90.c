/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ce90 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_1012ce90.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"
#include "draw_string_101c9780.h"

uintptr_t CTkChat_OnDrawPrimitive(struct o_1012ce90_0 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_101b7fd0_v100 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1012d210_0 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22185 *)(uintptr_t)(xi_my + (-8)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uintptr_t l_1c;
    struct o_101b7fd0_v100 *l_18;
    uint32_t l_14;
    uintptr_t l_10;
    struct o_1012d210_0 *l_c;
    struct o_n22185 l_8;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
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
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1012ce90_v179 *t38;
    uint32_t t39;
    uintptr_t t4;
    struct o_1012ce90_v179 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_10076ff0_v1707 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_ebp;
    l_c = (struct o_1012d210_0 *)self;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        goto L_1012d1ba;
    }
    ecx = (uintptr_t)self->f_8;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = (uintptr_t)(&l_8);
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    (XI_AT(-52) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012ce90_v7 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = (uintptr_t)(&l_14);
    l_3c.f_0 = (uintptr_t)(&l_18);
    l_40.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_14);
    t1 = l_8.f_0_4;
    t2 = (uintptr_t)((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CTkChat_draw_chat_mode_label(1u, (struct o_10004ed0_0 *)(&l_18), (uintptr_t)(&l_14), (void *)(&l_10), (struct o_10004ed0_0 *)(&l_1c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        esi = (uint32_t)t1 + 0x4fu;
        edi = (uint32_t)t2 + 0x36u;
        if (l_18 != 0)
        {
            ecx = (uintptr_t)l_18;
            t6 = l_1c;
            l_30.f_0 = t6;
            l_34.f_0 = (uint32_t)((uint32_t)ecx + 9u);
            *out_eax = eax;
            *out_edx = t6;
            {
                *out_ecx = (uint32_t)ecx + 9u;
                t7 = (CTkChat_OnDrawPrimitive_shared_step_c((uint32_t)ecx + 9u, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            l_34.f_0 = t7;
            l_38.f_0 = edi;
            l_3c.f_0 = (uint32_t)((uint32_t)esi + 0x10u);
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c = l_1c;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-64) draw_string((uint32_t)esi + 0x10u, edi, t7, l_30.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_30.f_0 = 0u;
            t10 = l_18->f_6_2;
            t11 = (((((l_18->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t10 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t10 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
            l_34.f_0 = t11;
            l_38.f_0 = 0u;
            l_3c.f_0 = 0x3f000000u;
            t12 = (uintptr_t)(&((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4->p_34);
            l_40.f_0 = t12;
            t13 = (uint32_t)l_8.f_0_4 + 0x4fu;
            l_44.f_0 = t13;
            t14 = (uint8_t)l_14;
            l_48.f_0 = t14;
            t15 = l_10;
            l_4c.f_0 = t15;
            *out_eax = (((t10 & 0xfu) * 0xdu) << 0x10u) + 0x380000u;
            *out_edx = t15;
            t16 = CTkChat_OnDrawPrimitive_shared_step_a(t15, t14, (*out_eax));
            t17 = (*out_edx);
            l_48.f_0 = t16;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)g_10621808;
                ((XI_AT(-76) CTkItemData_IsLoaded(t16, l_44.f_0, l_40.f_0, 0x3f000000u, 0u, l_34.f_0, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
        else
        {
            t5 = l_1c;
            l_30.f_0 = t5;
            l_34.f_0 = eax;
            l_38.f_0 = edi;
            l_3c.f_0 = esi;
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c = l_1c;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-64) draw_string(esi, edi, eax, t5, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
    }
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = (uintptr_t)(&l_14);
    l_3c.f_0 = (uintptr_t)(&l_18);
    l_40.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_18);
    t18 = l_8.f_0_4;
    t19 = (uintptr_t)((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (CTkChat_draw_chat_mode_label(2u, (struct o_10004ed0_0 *)(&l_18), (uintptr_t)(&l_14), (void *)(&l_10), (struct o_10004ed0_0 *)(&l_1c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        edx = t21;
    }
    else
    {
        eax = t20;
        edx = t21;
        esi = (uint32_t)t18 + 0x4fu;
        edi = (uint32_t)t19 + 0x46u;
        if (l_18 != 0)
        {
            ecx = (uintptr_t)l_18;
            t24 = l_1c;
            l_30.f_0 = t24;
            l_34.f_0 = (uint32_t)((uint32_t)ecx + 9u);
            *out_eax = eax;
            *out_edx = t24;
            {
                *out_ecx = (uint32_t)ecx + 9u;
                t25 = (CTkChat_OnDrawPrimitive_shared_step_c((uint32_t)ecx + 9u, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t26 = (*out_ecx);
            t27 = (*out_edx);
            l_34.f_0 = t25;
            l_38.f_0 = edi;
            l_3c.f_0 = (uint32_t)((uint32_t)esi + 0x10u);
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c = l_1c;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-64) draw_string((uint32_t)esi + 0x10u, edi, t25, l_30.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_30.f_0 = 0u;
            t28 = l_18->f_6_2;
            t29 = (((((l_18->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t28 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t28 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
            l_34.f_0 = t29;
            l_38.f_0 = 0u;
            l_3c.f_0 = 0x3f000000u;
            t30 = (uintptr_t)(&((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4->p_44);
            l_40.f_0 = t30;
            t31 = (uint32_t)l_8.f_0_4 + 0x4fu;
            l_44.f_0 = t31;
            t32 = (uint8_t)l_14;
            l_48.f_0 = t32;
            t33 = l_10;
            l_4c.f_0 = t33;
            *out_eax = (((t28 & 0xfu) * 0xdu) << 0x10u) + 0x380000u;
            *out_edx = t33;
            t34 = CTkChat_OnDrawPrimitive_shared_step_a(t33, t32, (*out_eax));
            t35 = (*out_edx);
            l_48.f_0 = t34;
            *out_edx = t35;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = (uintptr_t)g_10621808;
                ((XI_AT(-76) CTkItemData_IsLoaded(t34, l_44.f_0, l_40.f_0, 0x3f000000u, 0u, l_34.f_0, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t36 = (*out_edx);
            edx = t36;
        }
        else
        {
            t22 = l_1c;
            l_30.f_0 = t22;
            l_34.f_0 = eax;
            l_38.f_0 = edi;
            l_3c.f_0 = esi;
            *out_edx = edx;
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c = l_1c;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-64) draw_string(esi, edi, eax, t22, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t23 = (*out_edx);
            edx = t23;
        }
    }
    *out_eax = l_8.f_0_4;
    t37 = l_8.f_0_4;
    t38 = ((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)t38;
        t39 = (uint32_t)(CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t40 = ((struct o_1012ce90_v179 *)(*out_ecx));
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = 1u;
    *out_edx = (uintptr_t)(&l_1c);
    t41 = CTkChat_OnDrawPrimitive_shared_step((void *)t40, 1u, (struct o_10004ed0_0 *)(&l_1c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_edx);
    if (t41 == 0)
    {
        ebx = l_2c.f_0;
    }
    else
    {
        eax = t41;
        edx = t42;
        ebx = l_2c.f_0;
        esi = (uint32_t)t37 + 0x50u;
        edi = (uintptr_t)(((unsigned char *)t38 + 86));
        t43 = l_1c;
        l_2c.f_0 = t43;
        l_30.f_0 = eax;
        l_34.f_0 = edi;
        l_38.f_0 = esi;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c = l_1c;
            l_18 = l_18;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-60) draw_string(esi, edi, eax, t43, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    if (((uint32_t)((int16_t)l_c->f_14)) == 0xfffffffdu)
    {
        eax = (uint32_t)((int16_t)l_c->f_14);
        edx = l_8.f_0_4;
        goto L_1012d1ba;
    }
    eax = (uint32_t)((int16_t)l_c->f_14);
    edx = l_8.f_0_4;
    esi = (uint32_t)l_8.f_0_4 + 0x64u;
    edi = (uintptr_t)(((unsigned char *)(((struct o_n23161 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4) + 23));
    if (eax == 0xfffffffeu)
    {
        goto L_1012d190;
    }
    if (eax == 0xffffffffu)
    {
        goto L_1012d137;
    }
    l_2c.f_0 = 0x80808080u;
    l_30.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t44 = g_1066268c;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (FsAcquaintanceContainer_getTellPerson((struct o_1018d950_0 *)t44, eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    l_30.f_0 = t45;
    l_34.f_0 = edi;
    l_38.f_0 = esi;
    *out_edx = t47;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-60) draw_string(esi, edi, t45, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t49;
    return t48;
L_1012d137:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t51 = (*out_edx);
    if (t50 == 0u)
    {
        eax = t50;
        edx = t51;
        goto L_1012d1ba;
    }
    eax = t50;
    edx = t51;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t52 = g_1057876c;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t53 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t52, &pnx_callee_eax), ((struct o_10076ff0_v1707 *)pnx_callee_eax));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (t53->f_210 == 0u)
    {
        eax = (uintptr_t)t53;
        ecx = t54;
        edx = t55;
        goto L_1012d176;
    }
    eax = (uintptr_t)t53;
    ecx = t54;
    edx = t55;
    l_2c.f_0 = 0x80909040u;
    l_30.f_0 = (uint32_t)((uint32_t)eax + 0x214u);
    l_34.f_0 = edi;
    l_38.f_0 = esi;
    *out_eax = (uint32_t)eax + 0x214u;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t56 = ((XI_AT(-60) draw_string(esi, edi, (uint32_t)eax + 0x214u, 0x80909040u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t57 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t57;
    return t56;
L_1012d176:;
    l_2c.f_0 = 0x80909040u;
    l_30.f_0 = (uint32_t)((uint32_t)eax + 0x7cu);
    l_34.f_0 = edi;
    l_38.f_0 = esi;
    *out_eax = (uint32_t)eax + 0x7cu;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t58 = ((XI_AT(-60) draw_string(esi, edi, (uint32_t)eax + 0x7cu, 0x80909040u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t59;
    return t58;
L_1012d190:;
    *out_eax = eax;
    *out_edx = edx;
    t60 = (uint32_t)(FsAcquaintanceContainer_fn_1018d9f0((struct o_1018d9f0_0 *)g_1066268c, &pnx_callee_eax), pnx_callee_eax);
    t61 = (*out_edx);
    if (t60 == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
        edx = t61;
        l_2c.f_0 = 0x80509050u;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t62 = g_1066268c;
        t63 = (FsAcquaintanceContainer_fn_1018d9f0((struct o_1018d9f0_0 *)t62, &pnx_callee_eax), pnx_callee_eax);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        l_30.f_0 = t63;
        l_34.f_0 = edi;
        l_38.f_0 = esi;
        *out_edx = t65;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c = l_1c;
            l_18 = l_18;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t66 = ((XI_AT(-60) draw_string(esi, edi, t63, 0x80509050u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    }
L_1012d1ba:;
    *out_ebx = ebx;
    *out_edx = edx;
    return eax;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkChat_OnDrawPrimitive((struct o_1012ce90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
