/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101540a0 */
#define XI_TYPED
#include "TargetMenu_do_GetEntryPtr_101540a0.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "TargetMenu_Assign_101551c0.h"
#include "TargetMenu_SetEntryWithStrings_10154e30.h"
#include "TargetMenu_SetItemWithStrings_10155400.h"
#include "TargetMenu_SetString_101555b0.h"
#include "text_is_vowel_102589b0.h"

uintptr_t TargetMenu_do_GetEntryPtr(uint32_t pnx_entry, struct o_101540a0_1 *arg1, struct o_101540a0_2 *arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10001520_v178 *t14;
    struct o_10001520_v178 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10001520_v178 *t2;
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
    struct o_10001520_v178 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_10001520_v178 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct x_XiDateTime *t40;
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
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    struct o_100be760_v1811 *t56;
    void *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10007ef0_v99 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_10007ef0_v99 *t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_10007ef0_v99 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_100be760_v1811 *t73;
    void *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_10007ef0_v99 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_10007ef0_v99 *t82;
    uintptr_t t83;
    uintptr_t t84;
    struct x_XiDateTime *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540b2;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540b7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540bc;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540c3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540c6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540cc;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540d3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101540ef;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10154105;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10154139;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015413d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10154142;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10154176;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101541b9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015421d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1015429c;
        default:
            break;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101540c3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_101540b2:;
    if (eax == 2u)
    {
        goto L_101540bc;
    }
E_101540b7:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_101540c6;
    }
L_101540bc:;
E_101540bc:;
    eax = 1u;
L_101540cc:;
E_101540cc:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101540d3;
        case 1:
            goto L_101540ef;
        case 2:
            goto L_101541b9;
        case 3:
            goto L_1015421d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101540c3:;
E_101540c3:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_101540c6:;
E_101540c6:;
    if (!cf && !zf)
    {
        goto L_1015429c;
    }
    goto L_101540cc;
L_101540d3:;
E_101540d3:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = edx;
    t85 = ((struct x_XiDateTime *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 1u, (uintptr_t)((struct o_101540a0_2 *)(*out_eax)), out_edx));
    t86 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_101540a0_2 *)(*out_eax));
        t87 = (XI_AT(-16) TargetMenu_SetString(0u, (struct o_101555b0_1 *)arg1, t85, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), t86, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_101555b0_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t88 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t88;
    return t87;
L_101540ef:;
E_101540ef:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t53 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 1u, out_edx);
    t54 = ((void *)(*out_ecx));
    t55 = (*out_edx);
    if (t53 != 4u)
    {
        eax = t53;
        ecx = (uintptr_t)t54;
        edx = t55;
        edi = t53;
        goto L_10154139;
    }
    eax = t53;
    ecx = (uintptr_t)t54;
    edx = t55;
    edi = t53;
E_10154105:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t56 = ((struct o_100be760_v1811 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, eax, (*out_eax), out_edx));
    t57 = ((void *)(*out_ecx));
    t58 = (*out_edx);
    *out_ecx = (uintptr_t)t57;
    *out_edx = t58;
    t59 = text_is_vowel(((void *)(*out_ecx)), (struct o_102589b0_1 *)t56, (*out_edx), out_ecx, out_edx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = ((struct o_10007ef0_v99 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, edi, (*out_eax), out_edx));
    t63 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t63;
        t64 = (XI_AT(-32) TargetMenu_Assign(0u, (struct o_101551c0_1 *)arg1, t62, t59, 2u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101551c0_1 *)reg_ebp, reg_ebx, (*out_edi), (struct o_10007ef0_v99 *)(*out_esi), (uintptr_t)(&g_103d3c84), (uintptr_t)(&g_103d3c84), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t65;
    return t64;
L_10154139:;
E_10154139:;
    if (edi == 0)
    {
        goto L_10154176;
    }
E_1015413d:;
    if (edi == 1u)
    {
        goto L_10154176;
    }
E_10154142:;
    *out_eax = (uintptr_t)((struct o_100186c0_v23 *)eax);
    *out_ecx = edi == 3u;
    *out_edx = edx;
    t66 = ((struct o_10007ef0_v99 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 5u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    *out_edx = t68;
    t69 = ((struct o_10007ef0_v99 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t70 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v23 *)(*out_eax));
        *out_edx = t70;
        t71 = (XI_AT(-32) TargetMenu_Assign(0u, (struct o_101551c0_1 *)arg1, (struct o_10007ef0_v99 *)(&g_103d3c84), edi == 3u, 3u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101551c0_1 *)reg_ebp, reg_ebx, (*out_edi), (struct o_10007ef0_v99 *)(*out_esi), (uintptr_t)t69, (uintptr_t)t66, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t72 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t72;
    return t71;
L_10154176:;
E_10154176:;
    *out_eax = (uintptr_t)((struct o_100186c0_v23 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t73 = ((struct o_100be760_v1811 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t74 = ((void *)(*out_ecx));
    t75 = (*out_edx);
    *out_ecx = (uintptr_t)t74;
    *out_edx = t75;
    t76 = text_is_vowel(((void *)(*out_ecx)), (struct o_102589b0_1 *)t73, (*out_edx), out_ecx, out_edx);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    *out_ecx = t77;
    *out_edx = t78;
    t79 = ((struct o_10007ef0_v99 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 5u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    t82 = ((struct o_10007ef0_v99 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v23 *)(*out_eax));
        *out_edx = edi != 0;
        t83 = (XI_AT(-32) TargetMenu_Assign(0u, (struct o_101551c0_1 *)arg1, (struct o_10007ef0_v99 *)(&g_103d3c84), t76, edi != 0, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101551c0_1 *)reg_ebp, reg_ebx, (*out_edi), (struct o_10007ef0_v99 *)(*out_esi), (uintptr_t)t82, (uintptr_t)t79, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t84 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t84;
    return t83;
L_101541b9:;
E_101541b9:;
    *out_eax = (uintptr_t)((struct o_100186c0_v23 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = ((struct o_10001520_v178 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 7u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 6u, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    t37 = ((struct o_10001520_v178 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 5u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    t40 = ((struct x_XiDateTime *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 4u, (uintptr_t)((struct o_100186c0_v23 *)(*out_eax)), out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    *out_edx = t42;
    t43 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 3u, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 2u, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 1u, out_edx);
    t50 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_100186c0_v23 *)(*out_eax));
        *out_edx = t50;
        t51 = (XI_AT(-40) TargetMenu_SetEntryWithStrings(0u, (struct o_10154e30_1 *)arg1, t37, t34, t31, t46, t43, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_10154e30_1 *)reg_ebx, (*out_edi), (struct x_XiDateTime *)(*out_esi), t49, (uintptr_t)t40, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
L_1015421d:;
E_1015421d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = ((struct o_10001520_v178 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 9u, (*out_eax), out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
    t5 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 8u, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 7u, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 2u, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = (struct o_10001520_v178 *)XI_NARROW((-(t11 != 1u)) + 1u);
    *out_eax = (uintptr_t)t14;
    *out_ecx = t12;
    *out_edx = t13;
    t15 = ((struct o_10001520_v178 *)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 6u, (uintptr_t)((struct o_10001520_v178 *)(*out_eax)), out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 5u, (uintptr_t)((struct o_10001520_v178 *)(*out_eax)), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 4u, out_edx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 3u, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = DmsgText_GetDwordEntry((struct o_10257820_0 *)arg2, 1u, out_edx);
    t28 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        *out_edx = t28;
        t29 = (XI_AT(-48) TargetMenu_SetItemWithStrings(0u, (struct o_10155400_1 *)arg1, t15, (uintptr_t)t14, t8, t5, t2, t24, t21, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_10155400_1 *)reg_ebx, (*out_edi), (struct o_10001520_v178 *)(*out_esi), t27, t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_1015429c:;
E_1015429c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_do_GetEntryPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a16) TargetMenu_do_GetEntryPtr(((a0) == 0x101540b2u ? 1u : (a0) == 0x101540b7u ? 2u : (a0) == 0x101540bcu ? 3u : (a0) == 0x101540c3u ? 4u : (a0) == 0x101540c6u ? 5u : (a0) == 0x101540ccu ? 6u : (a0) == 0x101540d3u ? 7u : (a0) == 0x101540efu ? 8u : (a0) == 0x10154105u ? 9u : (a0) == 0x10154139u ? 10u : (a0) == 0x1015413du ? 11u : (a0) == 0x10154142u ? 12u : (a0) == 0x10154176u ? 13u : (a0) == 0x101541b9u ? 14u : (a0) == 0x1015421du ? 15u : (a0) == 0x1015429cu ? 16u : 0u), (struct o_101540a0_1 *)(uintptr_t)(a1), (struct o_101540a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
