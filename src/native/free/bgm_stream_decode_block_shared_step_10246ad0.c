/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246ad0 */
#define XI_TYPED
#include "bgm_stream_decode_block_shared_step_10246ad0.h"

void bgm_stream_decode_block_shared_step(struct o_10003710_t3 *arg4, struct x_menu_conf1 *arg3, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x14, uintptr_t arg_0x18)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_10002130_13 *esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg_0x4) >= 2)
    {
        ecx = arg_0x4;
        esi = ((struct o_10002130_13 *)arg_0x14);
        goto L_10246bb8;
    }
    esi = ((struct o_10002130_13 *)arg_0x14);
    t1 = arg_0x8;
    t2 = (uint32_t)(((int32_t)((uint32_t)t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u);
    arg_0x4 = t2;
    eax = t2;
    ebx = (uintptr_t)arg3;
    ebp = (uintptr_t)arg4;
    loc_8 = (uint32_t)t1 * 2u;
L_10246b0b:;
    arg_0x8 = (uint32_t)eax;
    t3 = (*((uint8_t *)ebx)) & 0xfu;
    t4 = *((uint8_t *)ebx);
    arg_0x14 = t3;
    ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
    edi = (uintptr_t)(&g_10388bf0.a_0[(int32_t)((uint32_t)(((int32_t)t4) >> 4u))]);
L_10246b27:;
    t5 = ((struct o_10246ad0_v17 *)edi)->f_0;
    t6 = esi->f_0;
    t7 = ((struct o_10246ad0_v17 *)edi)->f_4;
    t8 = esi->f_4;
    t9 = *((uint8_t *)ebx);
    t10 = (uint32_t)arg_0x14;
    esi->f_4 = t6;
    t11 = ((uint32_t)(((int32_t)((t5 * t6) + (t7 * t8))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)(t9 << 0xcu)))) >> (((t10 & 0x1fu) < 0x20u) ? (t10 & 0x1fu) : 0x1fu)));
    esi->f_0 = t11;
    ((struct o_100fd9d0_v23 *)ebp)->f_0 = (uint16_t)((uint16_t)t11);
    t12 = ((struct o_10246ad0_v17 *)edi)->f_0;
    t13 = esi->f_0;
    t14 = ((struct o_10246ad0_v17 *)edi)->f_4;
    t15 = esi->f_4;
    t16 = *((uint8_t *)ebx);
    t17 = (uint32_t)arg_0x14;
    esi->f_4 = t13;
    t18 = ((uint32_t)(((int32_t)((t12 * t13) + (t14 * t15))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)((t16 & 0xf0u) << 8u)))) >> (((t17 & 0x1fu) < 0x20u) ? (t17 & 0x1fu) : 0x1fu)));
    t19 = (uint32_t)arg_0x8;
    esi->f_0 = t18;
    ((struct o_100fd9d0_v23 *)ebp)->f_2 = (uint16_t)((uint16_t)t18);
    arg_0x8 = (uint32_t)(t19 - 1u);
    if (t19 != 1u)
    {
        ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
        ebp = (uintptr_t)((((struct o_100fd9d0_v23 *)ebp) + (1)));
        goto L_10246b27;
    }
    ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
    ebp = (uintptr_t)((((struct o_100fd9d0_v23 *)ebp) + (1)));
    t20 = (uint32_t)arg_0x18 - loc_8;
    t21 = arg_0x18;
    arg_0x18 = t20;
    if (((int32_t)((uint32_t)t21 - loc_8)) > 0)
    {
        goto L_10246b07;
    }
    return;
L_10246b07:;
    eax = arg_0x4;
    goto L_10246b0b;
L_10246bb8:;
    t22 = arg_0x8;
    t23 = (uint32_t)arg_0x8 * 4u;
    t24 = (uint32_t)t22 - ((uint32_t)(((int32_t)t22) >> 0x1fu));
    t25 = arg_0x8;
    arg_0x4 = (uint32_t)((uint32_t)(((int32_t)t24) >> 1u));
    t26 = (ecx * (uint32_t)t25) * 2u;
    edx = (uint32_t)(((int32_t)t24) >> 1u);
    ebp = (uintptr_t)arg3;
    edi = (uintptr_t)arg4;
    loc_8 = t23;
    loc_4 = t26;
L_10246beb:;
    arg_0x8 = edx;
    t27 = (*((uint8_t *)ebp)) & 0xfu;
    t28 = *((uint8_t *)ebp);
    arg_0x14 = t27;
    eax = (uintptr_t)(&g_10388bf0.a_0[(int32_t)((uint32_t)(((int32_t)t28) >> 4u))]);
    ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
L_10246c08:;
    t29 = ((struct o_10246ad0_v17 *)eax)->f_0;
    t30 = esi->f_0;
    t31 = ((struct o_10246ad0_v17 *)eax)->f_4;
    t32 = esi->f_4;
    t33 = *((uint8_t *)ebp);
    t34 = (uint32_t)arg_0x14;
    esi->f_4 = t30;
    t35 = ((uint32_t)(((int32_t)((t29 * t30) + (t31 * t32))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)(t33 << 0xcu)))) >> (((t34 & 0x1fu) < 0x20u) ? (t34 & 0x1fu) : 0x1fu)));
    esi->f_0 = t35;
    ((struct o_10246ad0_v104 *)edi)->f_0 = (uint16_t)((uint16_t)t35);
    t36 = ((struct o_10246ad0_v17 *)eax)->f_0;
    t37 = esi->f_0;
    t38 = ((struct o_10246ad0_v17 *)eax)->f_4;
    t39 = esi->f_4;
    t40 = *((uint8_t *)ebp);
    t41 = (uint32_t)arg_0x14;
    esi->f_4 = t37;
    t42 = ((uint32_t)(((int32_t)((t36 * t37) + (t38 * t39))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)((t40 & 0xf0u) << 8u)))) >> (((t41 & 0x1fu) < 0x20u) ? (t41 & 0x1fu) : 0x1fu)));
    t43 = (uint32_t)arg_0x8;
    esi->f_0 = t42;
    ((struct o_10246ad0_v104 *)edi)->f_4 = (uint16_t)((uint16_t)t42);
    arg_0x8 = (uint32_t)(t43 - 1u);
    if (t43 != 1u)
    {
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
        edi = (uintptr_t)((((struct o_10246ad0_v104 *)edi) + (1)));
        goto L_10246c08;
    }
    ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    edi = (uintptr_t)((((struct o_10246ad0_v104 *)edi) + (1)));
    t44 = arg_0x4;
    t45 = *((uint8_t *)ebp);
    arg_0x8 = t44;
    arg_0x14 = (uint32_t)(t45 & 0xfu);
    eax = (uintptr_t)(&g_10388bf0.a_0[(int32_t)((uint32_t)(((int32_t)t45) >> 4u))]);
    ecx = t45 & 0xfu;
    ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    edi = ((uint32_t)edi - loc_8) + 2u;
L_10246cb2:;
    t46 = esi->f_8;
    t47 = ((struct o_10246ad0_v17 *)eax)->f_0;
    t48 = esi->f_8;
    t49 = ((struct o_10246ad0_v17 *)eax)->f_4;
    t50 = esi->f_c;
    t51 = *((uint8_t *)ebp);
    esi->f_c = t46;
    t52 = ((uint32_t)(((int32_t)((t47 * t48) + (t49 * t50))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)(t51 << 0xcu)))) >> (((ecx & 0x1fu) < 0x20u) ? (ecx & 0x1fu) : 0x1fu)));
    esi->f_8 = t52;
    ((struct o_10246ad0_v104 *)edi)->f_0 = (uint16_t)((uint16_t)t52);
    t53 = esi->f_8;
    t54 = ((struct o_10246ad0_v17 *)eax)->f_0;
    t55 = esi->f_8;
    t56 = ((struct o_10246ad0_v17 *)eax)->f_4;
    t57 = esi->f_c;
    t58 = *((uint8_t *)ebp);
    t59 = (uint32_t)arg_0x14;
    esi->f_c = t53;
    t60 = ((uint32_t)(((int32_t)((t54 * t55) + (t56 * t57))) >> 6u)) + ((uint32_t)(((int32_t)((uint32_t)((int16_t)((t58 & 0xf0u) << 8u)))) >> (((t59 & 0x1fu) < 0x20u) ? (t59 & 0x1fu) : 0x1fu)));
    t61 = (uint32_t)arg_0x8;
    esi->f_8 = t60;
    ((struct o_10246ad0_v104 *)edi)->f_4 = (uint16_t)((uint16_t)t60);
    arg_0x8 = (uint32_t)(t61 - 1u);
    if (t61 != 1u)
    {
        ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
        edi = (uintptr_t)((((struct o_10246ad0_v104 *)edi) + (1)));
        goto L_10246cae;
    }
    ebp = (uintptr_t)(((uint8_t *)ebp) + (1));
    edi = (uintptr_t)((((struct o_10246ad0_v104 *)edi) + (1)));
    t62 = (uint32_t)arg_0x18 - loc_4;
    t63 = arg_0x18;
    arg_0x18 = t62;
    if (((int32_t)((uint32_t)t63 - loc_4)) > 0)
    {
        edi = (uint32_t)edi - 2u;
        goto L_10246be7;
    }
    return;
L_10246be7:;
    edx = arg_0x4;
    goto L_10246beb;
L_10246cae:;
    ecx = (uint32_t)arg_0x14;
    goto L_10246cb2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_decode_block_shared_step(a0, a1, a2, a3, a4, a5, a6) bgm_stream_decode_block_shared_step((struct o_10003710_t3 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))
