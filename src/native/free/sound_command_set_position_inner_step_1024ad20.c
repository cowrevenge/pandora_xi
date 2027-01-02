/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ad20 */
#define XI_TYPED
#include "sound_command_set_position_inner_step_1024ad20.h"

uintptr_t sound_command_set_position_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q2;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad64;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad69;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad6d;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad75;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad79;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ad96;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adb2;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adbd;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adc0;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024add6;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ade6;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adee;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adf3;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adf7;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024adff;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae03;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae21;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae3c;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae48;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae4b;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1024ad20_14 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024ae5f;
        default:
            break;
    }
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    q2 = (int64_t)cow_muls(0x88888889u, arg3 * 0x32u);
    t3 = (uint32_t)(((int32_t)((arg3 * 0x32u) + cow_qhi(q2))) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    if (arg1 == 0u)
    {
        eax = t3 >> 0x1fu;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
        edx = t4;
        esi = t4;
        goto L_1024ade6;
    }
    eax = t3 >> 0x1fu;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    esi = t4;
E_1024ad64:;
L_1024ad69:;
E_1024ad69:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024ad75;
    }
E_1024ad6d:;
    t5 = ((struct o_1024a2c0_v120 *)ecx)->a_0[0].a_0[0].f_c0;
    if (t5 != arg1)
    {
        goto L_1024adc0;
    }
L_1024ad75:;
E_1024ad75:;
    if (esi == 0u)
    {
    E_1024ad96:;
        t10 = g_103889f0.f_0_4 << 0xcu;
        t11 = ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_d0_1;
        ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_70 = t10;
        ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_74 = 0u;
        ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_6c = 1u;
        if ((t11 & 0xc8u) != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t11;
        }
        else
        {
            edx = t10;
        E_1024adb2:;
            ((struct o_1024ad20_v108 *)ecx)->a_0[0].a_0[0].f_cc = (uint32_t)((uint32_t)(((int32_t)edx) >> 0xcu));
            eax = (uint32_t)(((int32_t)edx) >> 0xcu);
        }
    }
    else
    {
    E_1024ad79:;
        t6 = g_103889f4;
        t7 = ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_70;
        ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_6c = esi;
        t8 = xi_divs((((uint32_t)t6 << 0xcu) - t7) + 0x800u, esi);
        t9 = xi_mods((((uint32_t)t6 << 0xcu) - t7) + 0x800u, esi);
        ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_74 = t8;
        eax = t8;
    }
E_1024adbd:;
    ((struct o_1024ad20_v123 *)ecx)->a_0[0].a_0[0].f_78 = 1u;
L_1024adc0:;
E_1024adc0:;
    if (((uint32_t)ecx + 0xf4u) < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        ecx = (uint32_t)ecx + 0xf4u;
        goto L_1024ad69;
    }
    ecx = (uint32_t)ecx + 0xf4u;
    edx = (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u);
E_1024add6:;
    reg_eax = (uint32_t)eax;
    t12 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    eax = t12;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1024ade6:;
E_1024ade6:;
    if (arg2 != 0u)
    {
    E_1024adee:;
    L_1024adf3:;
    E_1024adf3:;
        if (((int32_t)arg2) < 0)
        {
            goto L_1024adff;
        }
    E_1024adf7:;
        t13 = ((struct o_1024ad20_v136 *)ecx)->a_0[0].a_0[0].f_c4;
        if (t13 != arg2)
        {
            goto L_1024ae4b;
        }
    L_1024adff:;
    E_1024adff:;
        if (esi == 0u)
        {
        E_1024ae21:;
            t18 = g_103889f0.f_0_4;
            ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_74 = 0u;
            ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_70 = (uint32_t)(t18 << 0xcu);
            t19 = ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_d0_1;
            ((struct o_1024ad20_v99 *)ecx)->a_0[0].a_0[0].f_6c = 1u;
            if ((t19 & 0xc8u) == 0u)
            {
            E_1024ae3c:;
                t20 = (uint32_t)(((int32_t)((struct o_1024ad20_v146 *)ecx)->a_0[0].a_0[0].f_70) >> 0xcu);
                ((struct o_1024ad20_v146 *)ecx)->a_0[0].a_0[0].f_cc = t20;
                edx = t20;
            }
        }
        else
        {
        E_1024ae03:;
            t14 = g_103889f4;
            t15 = ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_70;
            ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_6c = esi;
            t16 = xi_divs(((((uint32_t)t14 - ((uint32_t)(((int32_t)t15) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)t14 - ((uint32_t)(((int32_t)t15) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
            t17 = xi_mods(((((uint32_t)t14 - ((uint32_t)(((int32_t)t15) >> 0xcu))) << 0xcu) & 0xffff00ffu) | (((uint32_t)((uint8_t)(((((uint32_t)t14 - ((uint32_t)(((int32_t)t15) >> 0xcu))) << 0xcu) >> 8u) | 8u))) << 8u), esi);
            ((struct o_1024ad20_v111 *)ecx)->a_0[0].a_0[0].f_74 = t16;
            edx = t17;
        }
    E_1024ae48:;
        ((struct o_1024ad20_v123 *)ecx)->a_0[0].a_0[0].f_78 = 1u;
    L_1024ae4b:;
    E_1024ae4b:;
        if (((uint32_t)ecx + 0xf4u) < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
        {
            ecx = (uint32_t)ecx + 0xf4u;
            goto L_1024adf3;
        }
        eax = (*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u;
        ecx = (uint32_t)ecx + 0xf4u;
    }
E_1024ae5f:;
    reg_eax = (uint32_t)eax;
    t21 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    eax = t21;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_position_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) sound_command_set_position_inner_step(((a0) == 0x1024ad64u ? 1u : (a0) == 0x1024ad69u ? 2u : (a0) == 0x1024ad6du ? 3u : (a0) == 0x1024ad75u ? 4u : (a0) == 0x1024ad79u ? 5u : (a0) == 0x1024ad96u ? 6u : (a0) == 0x1024adb2u ? 7u : (a0) == 0x1024adbdu ? 8u : (a0) == 0x1024adc0u ? 9u : (a0) == 0x1024add6u ? 10u : (a0) == 0x1024ade6u ? 11u : (a0) == 0x1024adeeu ? 12u : (a0) == 0x1024adf3u ? 13u : (a0) == 0x1024adf7u ? 14u : (a0) == 0x1024adffu ? 15u : (a0) == 0x1024ae03u ? 16u : (a0) == 0x1024ae21u ? 17u : (a0) == 0x1024ae3cu ? 18u : (a0) == 0x1024ae48u ? 19u : (a0) == 0x1024ae4bu ? 20u : (a0) == 0x1024ae5fu ? 21u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
