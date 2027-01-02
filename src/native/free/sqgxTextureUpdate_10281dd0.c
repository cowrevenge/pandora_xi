/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureUpdate_10281dd0.h"

uintptr_t sqgxTextureUpdate(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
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
    struct o_10281dd0_6 *t3;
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
    uint32_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10281ddd;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281df5;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e04;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e11;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e2c;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e34;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e45;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e58;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e6b;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e7e;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e87;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e8b;
        case 13:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281e9f;
        case 14:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281eb3;
        case 15:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281ec7;
        case 16:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281ecb;
        case 17:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281ed0;
        case 18:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281ee4;
        case 19:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281ef8;
        case 20:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f0c;
        case 21:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f0e;
        case 22:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f20;
        case 23:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f34;
        case 24:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f38;
        case 25:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f48;
        case 26:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f5e;
        case 27:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f6c;
        case 28:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f6e;
        case 29:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f7c;
        case 30:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f91;
        case 31:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281f9f;
        case 32:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fa1;
        case 33:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281faf;
        case 34:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fc2;
        case 35:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fc8;
        case 36:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fd9;
        case 37:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fdd;
        case 38:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10281fec;
        case 39:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10282002;
        case 40:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028201c;
        case 41:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10282027;
        default:
            break;
    }
    if (g_109a2618 != 0u)
    {
    E_10281ddd:;
        if (((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)) <= 0)
        {
            ecx = g_1099d200;
            goto L_10282002;
        }
        ecx = g_1099d200;
        edx = in_edx;
        esi = 0u;
    L_10281df5:;
    E_10281df5:;
        if (((int32_t)((struct o_10281dd0_v166 *)ecx)->a_8b0[(int32_t)((uint32_t)esi)]) < 0)
        {
            goto L_10281fc8;
        }
        eax = ((struct o_10281dd0_v166 *)ecx)->a_8b0[(int32_t)((uint32_t)esi)];
    E_10281e04:;
        if ((((struct o_10281dd0_v170 *)ecx)->f_a30 & 4u) == 0u)
        {
            goto L_10281fc8;
        }
    E_10281e11:;
        t1 = (uintptr_t)(*(struct o_1000ca00_v140 ***)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)((uint32_t)eax)) * XI_BY(40, 56)));
        t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t2)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)esi, (uintptr_t)t1);
        t3 = ((struct o_10281dd0_6 *)(*out_ecx));
        ecx = (uintptr_t)t3;
    E_10281e2c:;
        if (esi == 0)
        {
        E_10281e34:;
            if (((struct o_1024d2e0_v104 *)g_1099d200)->f_8c0 != 1u)
            {
                eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8c0;
                ecx = g_1099d200;
                goto L_10281e87;
            }
            ecx = g_1099d200;
        E_10281e45:;
            *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            t4 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t4)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)1u, (uintptr_t)2u);
            t5 = (*out_edx);
            edx = t5;
        E_10281e58:;
            t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)2u, (uintptr_t)2u);
            t7 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            ecx = t7;
        E_10281e6b:;
            *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            t8 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t8)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)4u, (uintptr_t)2u);
            t9 = (*out_edx);
            edx = t9;
        E_10281e7e:;
            loc_8 = 2u;
            loc_c = 5u;
        L_10281f38:;
        E_10281f38:;
            t26 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t26)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)loc_c, (uintptr_t)loc_8);
            t27 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
            ecx = t27;
        }
    L_10281f48:;
    E_10281f48:;
        if (((struct o_1024d2e0_v104 *)g_1099d200)->a_8c8[(int32_t)((uint32_t)esi)] == 0u)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        E_10281f6e:;
            *out_edx = *((uintptr_t *)eax);
            t29 = *((uintptr_t *)eax);
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t29)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)esi, (uintptr_t)0xdu, (uintptr_t)1u);
            t30 = (*out_edx);
            edx = t30;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            edx = g_1099d200;
        E_10281f5e:;
            *out_edx = edx;
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 4u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)esi, (uintptr_t)0xdu, (uintptr_t)3u);
            t28 = (*out_edx);
            edx = t28;
        E_10281f6c:;
        }
    E_10281f7c:;
        if ((*(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x8d0, 0x93c) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8))) == 0)
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
            ecx = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x8d0, 0x93c) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
        E_10281fa1:;
            *out_edx = *((uintptr_t *)eax);
            t32 = *((uintptr_t *)eax);
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t32)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)esi, (uintptr_t)0xeu, (uintptr_t)1u);
            t33 = (*out_edx);
            edx = t33;
        }
        else
        {
            eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        E_10281f91:;
            *out_edx = edx;
            XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 4u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)esi, (uintptr_t)0xeu, (uintptr_t)3u);
            t31 = (*out_edx);
            edx = t31;
        E_10281f9f:;
        }
    E_10281faf:;
        t34 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t34)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)0x10u, (uintptr_t)2u);
        t35 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
        ecx = t35;
    E_10281fc2:;
        loc_8 = 2u;
        loc_c = 0x11u;
    L_10281fdd:;
    E_10281fdd:;
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t38 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t38)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)loc_c, (uintptr_t)loc_8);
        t39 = (*out_edx);
        edx = t39;
    E_10281fec:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)))
        {
            ecx = g_1099d200;
            esi = (uint32_t)esi + 1u;
            goto L_10281df5;
        }
        ecx = g_1099d200;
    L_10282002:;
    E_10282002:;
        t40 = ((struct o_10281dd0_v246 *)ecx)->f_b18 + 1u;
        XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t40, (uintptr_t)1u, (uintptr_t)1u);
    E_1028201c:;
        g_109a2618 = 0u;
    }
E_10282027:;
    *out_esi = in_esi;
    return reg_eax;
L_10281e87:;
E_10281e87:;
    if (eax != 0)
    {
        goto L_10281ecb;
    }
E_10281e8b:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t10 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t10)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
    t11 = (*out_edx);
    edx = t11;
E_10281e9f:;
    t12 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t12)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t13 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
    ecx = t13;
E_10281eb3:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t14 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t14)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    t15 = (*out_edx);
    edx = t15;
E_10281ec7:;
    loc_8 = 2u;
L_10281f0e:;
E_10281f0e:;
    t22 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)t22)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)4u);
    t23 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
    ecx = t23;
E_10281f20:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t24 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t24)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u, (uintptr_t)loc_8);
    t25 = (*out_edx);
    edx = t25;
E_10281f34:;
    loc_8 = 1u;
    loc_c = 6u;
    goto L_10281f38;
L_10281ecb:;
E_10281ecb:;
    if (eax != 2u)
    {
        goto L_10281f48;
    }
E_10281ed0:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t16 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t16)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
    t17 = (*out_edx);
    edx = t17;
E_10281ee4:;
    t18 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t18)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t19 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
    ecx = t19;
E_10281ef8:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t20 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t20)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    t21 = (*out_edx);
    edx = t21;
E_10281f0c:;
    loc_8 = 3u;
    goto L_10281f0e;
L_10281fc8:;
E_10281fc8:;
    t36 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)t36)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t36, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)0u);
    t37 = (uintptr_t)((struct o_10281dd0_6 *)(*out_ecx));
    ecx = t37;
E_10281fd9:;
    loc_8 = 1u;
    loc_c = 1u;
    goto L_10281fdd;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) sqgxTextureUpdate(((a0) == 0x10281dddu ? 1u : (a0) == 0x10281df5u ? 2u : (a0) == 0x10281e04u ? 3u : (a0) == 0x10281e11u ? 4u : (a0) == 0x10281e2cu ? 5u : (a0) == 0x10281e34u ? 6u : (a0) == 0x10281e45u ? 7u : (a0) == 0x10281e58u ? 8u : (a0) == 0x10281e6bu ? 9u : (a0) == 0x10281e7eu ? 10u : (a0) == 0x10281e87u ? 11u : (a0) == 0x10281e8bu ? 12u : (a0) == 0x10281e9fu ? 13u : (a0) == 0x10281eb3u ? 14u : (a0) == 0x10281ec7u ? 15u : (a0) == 0x10281ecbu ? 16u : (a0) == 0x10281ed0u ? 17u : (a0) == 0x10281ee4u ? 18u : (a0) == 0x10281ef8u ? 19u : (a0) == 0x10281f0cu ? 20u : (a0) == 0x10281f0eu ? 21u : (a0) == 0x10281f20u ? 22u : (a0) == 0x10281f34u ? 23u : (a0) == 0x10281f38u ? 24u : (a0) == 0x10281f48u ? 25u : (a0) == 0x10281f5eu ? 26u : (a0) == 0x10281f6cu ? 27u : (a0) == 0x10281f6eu ? 28u : (a0) == 0x10281f7cu ? 29u : (a0) == 0x10281f91u ? 30u : (a0) == 0x10281f9fu ? 31u : (a0) == 0x10281fa1u ? 32u : (a0) == 0x10281fafu ? 33u : (a0) == 0x10281fc2u ? 34u : (a0) == 0x10281fc8u ? 35u : (a0) == 0x10281fd9u ? 36u : (a0) == 0x10281fddu ? 37u : (a0) == 0x10281fecu ? 38u : (a0) == 0x10282002u ? 39u : (a0) == 0x1028201cu ? 40u : (a0) == 0x10282027u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
