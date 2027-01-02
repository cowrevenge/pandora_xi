/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100817f0 */
#define XI_TYPED
#include "YmTask_Close_100817f0.h"

uint32_t YmTask_Close(uint32_t pnx_entry, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_100817f0_4 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    double d24;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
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
    struct o_100817f0_v154 *t25;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_100817fe;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081815;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008182a;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081840;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081856;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008186c;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081882;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081898;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100818ae;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100818c6;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100818de;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100818f6;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008190e;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081926;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008193e;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081956;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008196e;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081986;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1008199e;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819a8;
        case 21:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819bd;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819c7;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819ce;
        case 24:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819e3;
        case 25:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_100819f9;
        case 26:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081a0f;
        case 27:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081a25;
        case 28:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10081a26;
        default:
            break;
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = g_10456a28;
        edx = in_edx;
        esi = (uint32_t)in_esi;
    }
    else
    {
    E_100817fe:;
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t1)->f_0;
        t2 = ((struct o_10003890_t3 *)t1)->f_0;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)t2)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0xeu, (uintptr_t)1u, (uintptr_t)in_esi);
        t3 = (*out_edx);
        edx = t3;
    E_10081815:;
        t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0x1cu, (uintptr_t)0u);
    E_1008182a:;
        t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0xfu, (uintptr_t)1u);
    E_10081840:;
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x19u, (uintptr_t)5u);
    E_10081856:;
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x18u, (uintptr_t)0u);
    E_1008186c:;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x1bu, (uintptr_t)1u);
    E_10081882:;
        t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x13u, (uintptr_t)5u);
    E_10081898:;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x14u, (uintptr_t)6u);
    E_100818ae:;
        t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_100818c6:;
        t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    E_100818de:;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)1u);
    E_100818f6:;
        t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    E_1008190e:;
        t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)2u);
    E_10081926:;
        t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
    E_1008193e:;
        t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    E_10081956:;
        t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)2u);
    E_1008196e:;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    E_10081986:;
        t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t20;
        *out_edx = g_1045666c;
        t21 = g_1045666c;
        t22 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    E_1008199e:;
        if (g_1047d578 == 0)
        {
            goto L_100819ce;
        }
        esi = (uintptr_t)g_1047d578;
    L_100819a8:;
    E_100819a8:;
        d24 = (double)((struct o_100817f0_v147 *)esi)->f_8c;
        if ((xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        }
        else
        {
            eax = xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x100u;
        E_100819bd:;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_100817f0_v152 *)esi)->f_0;
            t25 = ((struct o_100817f0_v152 *)esi)->f_0;
            t26 = XI_CALL_AT(-4, (uintptr_t)t25->f_284, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100817f0_v152 *)esi), (uintptr_t)0u, 0u);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    E_100819c7:;
        if (((struct o_100817f0_v159 *)esi)->f_54 != 0)
        {
            esi = (uintptr_t)((struct o_100817f0_v159 *)esi)->f_54;
            goto L_100819a8;
        }
    L_100819ce:;
    E_100819ce:;
        t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t28, (uintptr_t)0xeu, (uintptr_t)1u);
    E_100819e3:;
        t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x19u, (uintptr_t)8u);
    E_100819f9:;
        t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0x18u, (uintptr_t)0x60u);
    E_10081a0f:;
        t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t31;
        *out_edx = g_1045666c;
        t32 = g_1045666c;
        t33 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0x1bu, (uintptr_t)0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    E_10081a25:;
        esi = 5u;
    }
E_10081a26:;
    *out_esi = esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YmTask_Close(((a0) == 0x100817feu ? 1u : (a0) == 0x10081815u ? 2u : (a0) == 0x1008182au ? 3u : (a0) == 0x10081840u ? 4u : (a0) == 0x10081856u ? 5u : (a0) == 0x1008186cu ? 6u : (a0) == 0x10081882u ? 7u : (a0) == 0x10081898u ? 8u : (a0) == 0x100818aeu ? 9u : (a0) == 0x100818c6u ? 10u : (a0) == 0x100818deu ? 11u : (a0) == 0x100818f6u ? 12u : (a0) == 0x1008190eu ? 13u : (a0) == 0x10081926u ? 14u : (a0) == 0x1008193eu ? 15u : (a0) == 0x10081956u ? 16u : (a0) == 0x1008196eu ? 17u : (a0) == 0x10081986u ? 18u : (a0) == 0x1008199eu ? 19u : (a0) == 0x100819a8u ? 20u : (a0) == 0x100819bdu ? 21u : (a0) == 0x100819c7u ? 22u : (a0) == 0x100819ceu ? 23u : (a0) == 0x100819e3u ? 24u : (a0) == 0x100819f9u ? 25u : (a0) == 0x10081a0fu ? 26u : (a0) == 0x10081a25u ? 27u : (a0) == 0x10081a26u ? 28u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100817f0_4 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
