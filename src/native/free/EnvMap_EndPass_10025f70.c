/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025f70 */
#define XI_TYPED
#include "EnvMap_EndPass_10025f70.h"
#include "EnvMap_EndPass_read_members_helper_10025860.h"

uintptr_t EnvMap_EndPass(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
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
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10025f79;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10025f7e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025f8a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025f99;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fa3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fa5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fbb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fc5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fd4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fde;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025fe0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10025ff6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002600e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026027;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002603d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026053;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002606b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026083;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10026099;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100260b1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100260c9;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100260d7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100260dc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100260f4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1002610c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026124;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1002613c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026154;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026158;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1002616f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026187;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1002619f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100261b7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100261cf;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100261d1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100261e7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026202;
        default:
            break;
    }
    if (g_10456e88 != 0)
    {
        goto L_10025f7e;
    }
    eax = g_10456e88;
E_10025f79:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10025f7e:;
E_10025f7e:;
    if (g_10456e80 == 0)
    {
    E_10025fa5:;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t8)->f_0;
        t9 = ((struct o_10003890_t3 *)t8)->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)t9)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0u);
        t10 = (*out_edx);
        edx = t10;
    }
    else
    {
        ecx = g_10456e80;
    E_10025f8a:;
        *out_eax = g_1045666c;
        *out_edx = in_edx;
        t1 = g_1045666c;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        t3 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (EnvMap_EndPass_read_members_helper((struct o_10025860_0 *)((struct o_100255c0_v195 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t2;
        edi = t3;
    E_10025f99:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100255c0_v205 *)edi)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)eax);
        t7 = (*out_edx);
        edx = t7;
    E_10025fa3:;
    }
E_10025fbb:;
    if (g_10456e84 == 0)
    {
    E_10025fe0:;
        t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t18)->f_0;
        t19 = ((struct o_10003890_t3 *)t18)->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)t19)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)0u);
        t20 = (*out_edx);
        edx = t20;
    }
    else
    {
        ecx = g_10456e84;
    E_10025fc5:;
        *out_eax = g_1045666c;
        *out_edx = edx;
        t11 = g_1045666c;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        t13 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (EnvMap_EndPass_read_members_helper((struct o_10025860_0 *)((struct o_100255c0_v195 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = t12;
        edi = t13;
    E_10025fd4:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100255c0_v205 *)edi)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)1u, (uintptr_t)eax);
        t17 = (*out_edx);
        edx = t17;
    E_10025fde:;
    }
E_10025ff6:;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0x89u, (uintptr_t)1u);
E_1002600e:;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x80u, (uintptr_t)0u);
E_10026027:;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1002603d:;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0x19u, (uintptr_t)5u);
E_10026053:;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
E_1002606b:;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
E_10026083:;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0xeu, (uintptr_t)1u);
E_10026099:;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
E_100260b1:;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = g_1045666c;
    t30 = g_1045666c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
    t31 = (*out_edx);
    edx = t31;
E_100260c9:;
    if (((int32_t)arg1) <= 0)
    {
        goto L_10026158;
    }
E_100260d7:;
    if (((int32_t)arg1) > 2)
    {
        goto L_10026158;
    }
E_100260dc:;
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
E_100260f4:;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
E_1002610c:;
    t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
E_10026124:;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t35, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
E_1002613c:;
    t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t36)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t36)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t36, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
E_10026154:;
    loc_4 = 2u;
L_100261d1:;
E_100261d1:;
    t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t42)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)1u, (uintptr_t)6u);
E_100261e7:;
    t43 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t43;
    t44 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t43, (uintptr_t)0x3cu, (uintptr_t)g_10456e7c, (uintptr_t)loc_4);
    eax = t44;
E_10026202:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10026158:;
E_10026158:;
    t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t37)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t37)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t37, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
E_1002616f:;
    t38 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t38)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t38)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t38, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
E_10026187:;
    t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
E_1002619f:;
    t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t40, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
E_100261b7:;
    t41 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t41)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t41)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t41, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
E_100261cf:;
    loc_4 = 3u;
    goto L_100261d1;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define EnvMap_EndPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) EnvMap_EndPass(((a0) == 0x10025f79u ? 1u : (a0) == 0x10025f7eu ? 2u : (a0) == 0x10025f8au ? 3u : (a0) == 0x10025f99u ? 4u : (a0) == 0x10025fa3u ? 5u : (a0) == 0x10025fa5u ? 6u : (a0) == 0x10025fbbu ? 7u : (a0) == 0x10025fc5u ? 8u : (a0) == 0x10025fd4u ? 9u : (a0) == 0x10025fdeu ? 10u : (a0) == 0x10025fe0u ? 11u : (a0) == 0x10025ff6u ? 12u : (a0) == 0x1002600eu ? 13u : (a0) == 0x10026027u ? 14u : (a0) == 0x1002603du ? 15u : (a0) == 0x10026053u ? 16u : (a0) == 0x1002606bu ? 17u : (a0) == 0x10026083u ? 18u : (a0) == 0x10026099u ? 19u : (a0) == 0x100260b1u ? 20u : (a0) == 0x100260c9u ? 21u : (a0) == 0x100260d7u ? 22u : (a0) == 0x100260dcu ? 23u : (a0) == 0x100260f4u ? 24u : (a0) == 0x1002610cu ? 25u : (a0) == 0x10026124u ? 26u : (a0) == 0x1002613cu ? 27u : (a0) == 0x10026154u ? 28u : (a0) == 0x10026158u ? 29u : (a0) == 0x1002616fu ? 30u : (a0) == 0x10026187u ? 31u : (a0) == 0x1002619fu ? 32u : (a0) == 0x100261b7u ? 33u : (a0) == 0x100261cfu ? 34u : (a0) == 0x100261d1u ? 35u : (a0) == 0x100261e7u ? 36u : (a0) == 0x10026202u ? 37u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
