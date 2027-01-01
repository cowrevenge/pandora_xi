/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101356c0 */
#define XI_TYPED
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"

uintptr_t AbilitySortMenuSubB_OnKeyDown_shared_step(uint32_t param_1, uintptr_t param_2, struct o_10134d90_v19 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t10;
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
    uintptr_t t28;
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
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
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
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)param_1) >= 0x12u)
    {
        eax = in_eax;
        goto L_1013580a;
    }
    if (param_2 == 0)
    {
        eax = param_2;
        goto L_1013580a;
    }
    if (param_3 == 0)
    {
        eax = param_2;
        goto L_1013580a;
    }
    if (((uint8_t)param_1) > 0x10u)
    {
        eax = param_2;
        goto L_1013580a;
    }
    switch ((uint32_t)((uint8_t)param_1))
    {
        case 0:
            goto L_101356fb;
        case 1:
            goto L_1013570c;
        case 9:
            goto L_1013571d;
        case 2:
            goto L_1013572e;
        case 4:
            goto L_1013573f;
        case 5:
            goto L_10135750;
        case 6:
            goto L_10135761;
        case 7:
            goto L_10135772;
        case 8:
            goto L_10135783;
        case 10:
            goto L_10135794;
        case 11:
            goto L_101357a5;
        case 12:
            goto L_101357b6;
        case 13:
            goto L_101357c7;
        case 14:
            goto L_101357d8;
        case 15:
            goto L_101357e9;
        case 16:
            goto L_101357fa;
        case 3:
            eax = param_2;
            goto L_1013580a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101356fb:;
    t47 = g_10666e2c;
    ((struct o_10134990_v45 *)param_2)->f_60 = t47;
    reg_eax = param_3->f_0;
    t48 = param_3->f_0;
    t49 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t48)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t49;
    return eax;
L_1013570c:;
    t44 = (uintptr_t)g_10666e30;
    ((struct o_10134990_v45 *)param_2)->f_60 = t44;
    reg_eax = param_3->f_0;
    t45 = param_3->f_0;
    t46 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t45)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t46;
    return eax;
L_1013571d:;
    t41 = g_10666e6c;
    ((struct o_10134990_v45 *)param_2)->f_60 = t41;
    reg_eax = param_3->f_0;
    t42 = param_3->f_0;
    t43 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t42)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)9u);
    eax = t43;
    return eax;
L_1013572e:;
    t38 = g_10666e34;
    ((struct o_10134990_v45 *)param_2)->f_60 = t38;
    reg_eax = param_3->f_0;
    t39 = param_3->f_0;
    t40 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t39)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)2u);
    eax = t40;
    return eax;
L_1013573f:;
    t35 = g_10666e3c;
    ((struct o_10134990_v45 *)param_2)->f_60 = t35;
    reg_eax = param_3->f_0;
    t36 = param_3->f_0;
    t37 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t36)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)4u);
    eax = t37;
    return eax;
L_10135750:;
    t32 = g_10666e40;
    ((struct o_10134990_v45 *)param_2)->f_60 = t32;
    reg_eax = param_3->f_0;
    t33 = param_3->f_0;
    t34 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t33)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)5u);
    eax = t34;
    return eax;
L_10135761:;
    t29 = (uintptr_t)g_10666e44;
    ((struct o_10134990_v45 *)param_2)->f_60 = t29;
    reg_eax = param_3->f_0;
    t30 = param_3->f_0;
    t31 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t30)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)6u);
    eax = t31;
    return eax;
L_10135772:;
    t26 = g_10666e48;
    ((struct o_10134990_v45 *)param_2)->f_60 = t26;
    reg_eax = param_3->f_0;
    t27 = param_3->f_0;
    t28 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t27)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)7u);
    eax = t28;
    return eax;
L_10135783:;
    t23 = (uintptr_t)g_10666e4c;
    ((struct o_10134990_v45 *)param_2)->f_60 = t23;
    reg_eax = param_3->f_0;
    t24 = param_3->f_0;
    t25 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t24)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)8u);
    eax = t25;
    return eax;
L_10135794:;
    t20 = g_10666e50;
    ((struct o_10134990_v45 *)param_2)->f_60 = t20;
    reg_eax = param_3->f_0;
    t21 = param_3->f_0;
    t22 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t21)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xau);
    eax = t22;
    return eax;
L_101357a5:;
    t17 = g_10666e54;
    ((struct o_10134990_v45 *)param_2)->f_60 = t17;
    reg_eax = param_3->f_0;
    t18 = param_3->f_0;
    t19 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t18)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xbu);
    eax = t19;
    return eax;
L_101357b6:;
    t14 = (uintptr_t)g_10666e58;
    ((struct o_10134990_v45 *)param_2)->f_60 = t14;
    reg_eax = param_3->f_0;
    t15 = param_3->f_0;
    t16 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t15)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xcu);
    eax = t16;
    return eax;
L_101357c7:;
    t11 = g_10666e5c;
    ((struct o_10134990_v45 *)param_2)->f_60 = t11;
    reg_eax = param_3->f_0;
    t12 = param_3->f_0;
    t13 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t12)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xdu);
    eax = t13;
    return eax;
L_101357d8:;
    t8 = g_10666e60;
    ((struct o_10134990_v45 *)param_2)->f_60 = t8;
    reg_eax = param_3->f_0;
    t9 = param_3->f_0;
    t10 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t9)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xeu);
    eax = t10;
    return eax;
L_101357e9:;
    t5 = (uintptr_t)g_10666e64;
    ((struct o_10134990_v45 *)param_2)->f_60 = t5;
    reg_eax = param_3->f_0;
    t6 = param_3->f_0;
    t7 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t6)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0xfu);
    eax = t7;
    return eax;
L_101357fa:;
    t2 = g_10666e68;
    ((struct o_10134990_v45 *)param_2)->f_60 = t2;
    reg_eax = param_3->f_0;
    t3 = param_3->f_0;
    t4 = XI_CALL((uintptr_t)((struct o_100412b0_v748 *)t3)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)param_3, (uintptr_t)0u, 1u, (uintptr_t)0x10u);
    eax = t4;
L_1013580a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubB_OnKeyDown_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)AbilitySortMenuSubB_OnKeyDown_shared_step((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10134d90_v19 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
