/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10184c90 */
#define XI_TYPED
#include "VCalibrate2_fn_10184c90_10184c90.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "dbg_draw_1016c060.h"
#include "matrix44_set_identity_b_10175740.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10184c90(uint32_t pnx_entry, struct o_10184c90_1 *self, struct o_1000d950_0 *arg1, uint32_t arg2, uintptr_t in_esi, struct o_10184c90_1 *machine_esi, float arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10174ec0_v189 l_c0;
    struct o_10174ec0_v158 l_80;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d28;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c4;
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
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c4.f_0;
            *out_esi = l_c4.f_0;
            goto E_10184ca7;
        case 2:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c4.f_0;
            *out_esi = l_c4.f_0;
            goto E_10184cae;
        case 3:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c4.f_0;
            *out_esi = l_c4.f_0;
            goto E_10184cb1;
        case 4:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184cc5;
        case 5:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184cdd;
        case 6:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184cf3;
        case 7:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d09;
        case 8:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d1f;
        case 9:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d35;
        case 10:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d4d;
        case 11:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d65;
        case 12:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d7b;
        case 13:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d92;
        case 14:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184d9c;
        case 15:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184db8;
        case 16:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184dbf;
        case 17:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184dc1;
        case 18:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184dcc;
        case 19:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184dcf;
        case 20:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184de3;
        case 21:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184dfa;
        case 22:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184e0e;
        case 23:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184e98;
        case 24:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184ec9;
        case 25:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184ed3;
        case 26:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f0b;
        case 27:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f23;
        case 28:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f39;
        case 29:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f52;
        case 30:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f67;
        case 31:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f7d;
        case 32:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10184f93;
        case 33:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10184f9d;
        case 34:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10184fb9;
        case 35:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10184fc3;
        case 36:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10184fce;
        case 37:
            eax = (uintptr_t)((struct o_100255c0_v195 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c4 = l_c4.f_0;
            goto E_10184fd1;
        default:
            break;
    }
    l_c4.f_0 = in_esi;
    if (self->f_343e4 == 0)
    {
        loc_c4 = in_esi;
        goto L_10184fd1;
    }
    eax = (uintptr_t)self->f_343e4;
E_10184ca7:;
    if (((struct o_100224d0_v1165 *)eax)->f_40 != 0u)
    {
        ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
    }
    else
    {
    E_10184cae:;
        ecx = ((struct o_100224d0_v1167 *)eax)->f_44;
    }
E_10184cb1:;
    l_c8.f_0 = ecx;
    l_cc.f_0 = 0u;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t1;
    *out_edx = ((struct o_10003890_t3 *)t1)->f_0;
    t2 = ((struct o_10003890_t3 *)t1)->f_0;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)t2)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)ecx);
    t3 = (*out_edx);
    edx = t3;
E_10184cc5:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0x89u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t4;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0x89u, (uintptr_t)0u);
E_10184cdd:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0x1bu;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t5;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x1bu, (uintptr_t)1u);
E_10184cf3:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0x13u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t6;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x13u, (uintptr_t)1u);
E_10184d09:;
    l_c8.f_0 = 4u;
    l_cc.f_0 = 0x14u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t7;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x14u, (uintptr_t)4u);
E_10184d1f:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0x1cu;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t8;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10184d35:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0x11u;
    l_d0.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d4.f_0 = t9;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
E_10184d4d:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0x10u;
    l_d0.f_0 = 0u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d4.f_0 = t10;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
E_10184d65:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0xeu;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t11;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0xeu, (uintptr_t)0u);
E_10184d7b:;
    l_c8.f_0 = 0x142u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_cc.f_0 = t12;
    *out_eax = t12;
    *out_edx = g_1045666c;
    t13 = ((struct o_10003890_t3 *)t12)->f_0;
    t14 = g_1045666c;
    t15 = XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)t13)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)0x142u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10184d92:;
    if (self->f_39598 == 0u)
    {
    E_10184dc1:;
        l_c8.f_0 = g_10631c88;
        *out_eax = g_10631c88;
        *out_ecx = ecx;
        *out_edx = edx;
        t24 = g_10631c88;
        t25 = scenery_set_depth_bias(t24, out_ecx, out_edx);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    E_10184dcc:;
    }
    else
    {
    E_10184d9c:;
        l_c8.f_0 = (uintptr_t)(&l_40);
        l_cc.f_0 = 3u;
        t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_d0.f_0 = t18;
        *out_eax = t18;
        *out_edx = (uintptr_t)(&l_40);
        t19 = XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)3u, (uintptr_t)(&l_40));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    E_10184db8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_c4.f_0 = l_c4.f_0;
            l_c0.f_0 = l_c0.f_0;
            *(&l_c0.a_4[0]) = *(&l_c0.a_4[0]);
            *(&l_c0.a_4[1]) = *(&l_c0.a_4[1]);
            *(&l_c0.a_4[2]) = *(&l_c0.a_4[2]);
            *(&l_c0.a_4[3]) = *(&l_c0.a_4[3]);
            *(&l_c0.a_4[4]) = *(&l_c0.a_4[4]);
            *(&l_c0.a_4[5]) = *(&l_c0.a_4[5]);
            *(&l_c0.a_4[6]) = *(&l_c0.a_4[6]);
            *(&l_c0.a_4[7]) = *(&l_c0.a_4[7]);
            *(&l_c0.a_4[8]) = *(&l_c0.a_4[8]);
            *(&l_c0.a_4[9]) = *(&l_c0.a_4[9]);
            *(&l_c0.a_4[10]) = *(&l_c0.a_4[10]);
            *(&l_c0.a_4[11]) = *(&l_c0.a_4[11]);
            *(&l_c0.a_4[12]) = *(&l_c0.a_4[12]);
            *(&l_c0.a_4[13]) = *(&l_c0.a_4[13]);
            *(&l_c0.a_4[14]) = *(&l_c0.a_4[14]);
            l_80.f_0 = l_80.f_0;
            ((struct o_100013c0_t3 *)&l_80.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_4)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_8)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_c)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_10)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_14)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_18)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_1c)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_20)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_20)->f_0;
            ((struct o_100013c0_t3 *)&l_80.p_24)->f_0 = ((struct o_100013c0_t3 *)&l_80.p_24)->f_0;
            t21 = (XI_AT(-200) ZoneMap_SetOverlayProjection((struct o_10177420_0 *)self, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx));
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_10184dbf:;
    }
E_10184dcf:;
    d28 = (double)xi_as_f32(arg2);
    if (d28 == ((double)g_103295d8))
    {
    E_10184dfa:;
        g_10377358 = 0x3f800000u;
        g_10377350 = 0x3f800000u;
    }
    else
    {
    E_10184de3:;
        g_10377358 = arg2;
        g_10377350 = arg2;
        ecx = arg2;
        edx = arg2;
    }
E_10184e0e:;
    l_c0.f_0 = 0x3f800000u;
    l_c8.f_0 = (uintptr_t)(&l_80);
    *(&l_c0.a_4[0]) = 0u;
    *(&l_c0.a_4[1]) = 0u;
    *(&l_c0.a_4[2]) = 0u;
    *(&l_c0.a_4[3]) = 0u;
    *(&l_c0.a_4[4]) = 0x3f800000u;
    *(&l_c0.a_4[5]) = 0u;
    *(&l_c0.a_4[6]) = 0u;
    *(&l_c0.a_4[7]) = 0u;
    *(&l_c0.a_4[8]) = 0u;
    *(&l_c0.a_4[9]) = 0x3f800000u;
    *(&l_c0.a_4[10]) = 0u;
    *(&l_c0.a_4[11]) = 0u;
    *(&l_c0.a_4[12]) = 0u;
    *(&l_c0.a_4[13]) = 0u;
    *(&l_c0.a_4[14]) = 0x3f800000u;
    {
        pnx_callee_eax = (*out_eax);
        (matrix44_set_identity_b((struct o_10003890_v407 *)(&l_80), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
E_10184e98:;
    l_80.f_0 = g_10377350;
    ((struct o_100013c0_t3 *)&l_80.p_14)->f_0 = g_10377354;
    ((struct o_100013c0_t3 *)&l_80.p_28)->f_0 = g_10377358;
    l_cc.f_0 = (uintptr_t)(&l_80);
    l_d0.f_0 = (uintptr_t)(&l_c0);
    l_d4.f_0 = (uintptr_t)(&l_c0);
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_c0);
    t29 = dbg_draw((struct o_1016c060_0 *)(&l_c0), (uintptr_t)(&l_80), reg_ebp, reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&l_c0), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_10184ec9:;
    l_d8.f_0 = (uintptr_t)(&l_80);
    {
        pnx_callee_eax = (*out_eax);
        (matrix44_set_identity_b((struct o_10003890_v407 *)(&l_80), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
E_10184ed3:;
    ((struct o_100013c0_t3 *)&l_80.p_30)->f_0 = arg1->f_0;
    t31 = arg1->f_4;
    ((struct o_100013c0_t3 *)&l_80.p_34)->f_0 = t31;
    t32 = arg1->f_8;
    ((struct o_100013c0_t3 *)&l_80.p_38)->f_0 = t32;
    l_dc.f_0 = (uintptr_t)(&l_80);
    l_e0.f_0 = (uintptr_t)(&l_c0);
    l_e4.f_0 = (uintptr_t)(&l_c0);
    *out_edx = (uintptr_t)(&l_c0);
    dbg_draw((struct o_1016c060_0 *)(&l_c0), (uintptr_t)(&l_80), reg_ebp, reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&l_c0), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t33 = (*out_edx);
    edx = t33;
E_10184f0b:;
    l_c8.f_0 = (uintptr_t)(&l_c0);
    l_cc.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = edx;
    t34 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_c0), out_ecx, out_edx);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10184f23:;
    l_c8.f_0 = 0x18u;
    l_cc.f_0 = (uintptr_t)(&g_10377360);
    l_d0.f_0 = 2u;
    l_d4.f_0 = 5u;
    (XI_AT(-216) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 5u, 2u, (uintptr_t)(&g_10377360), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_10184f39:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0x89u;
    t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t36;
    *out_edx = ((struct o_10003890_t3 *)t36)->f_0;
    t37 = ((struct o_10003890_t3 *)t36)->f_0;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)0x89u, (uintptr_t)1u);
    t38 = (*out_edx);
    edx = t38;
E_10184f52:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0x1bu;
    t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t39;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0x1bu, (uintptr_t)0u);
E_10184f67:;
    l_c8.f_0 = 0u;
    l_cc.f_0 = 0x1cu;
    t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t40;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10184f7d:;
    l_c8.f_0 = 1u;
    l_cc.f_0 = 0xeu;
    t41 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t41;
    *out_eax = t41;
    *out_edx = g_1045666c;
    t42 = ((struct o_10003890_t3 *)t41)->f_0;
    t43 = g_1045666c;
    t44 = XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)t42)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)0xeu, (uintptr_t)1u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_10184f93:;
    if (self->f_39598 == 0u)
    {
        goto L_10184fc3;
    }
E_10184f9d:;
    l_c8.f_0 = (uintptr_t)(&l_40);
    l_cc.f_0 = 3u;
    t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_d0.f_0 = t47;
    XI_CALL_AT(-196, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)3u, (uintptr_t)(&l_40));
E_10184fb9:;
    *out_esi = l_c4.f_0;
    return;
L_10184fc3:;
E_10184fc3:;
    l_c8.f_0 = g_10621c00;
    scenery_set_depth_bias(g_10621c00, out_ecx, out_edx);
E_10184fce:;
    loc_c4 = l_c4.f_0;
L_10184fd1:;
E_10184fd1:;
    *out_esi = loc_c4;
    return;
}

#undef l_40
#undef l_80
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10184c90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) VCalibrate2_fn_10184c90(((a0) == 0x10184ca7u ? 1u : (a0) == 0x10184caeu ? 2u : (a0) == 0x10184cb1u ? 3u : (a0) == 0x10184cc5u ? 4u : (a0) == 0x10184cddu ? 5u : (a0) == 0x10184cf3u ? 6u : (a0) == 0x10184d09u ? 7u : (a0) == 0x10184d1fu ? 8u : (a0) == 0x10184d35u ? 9u : (a0) == 0x10184d4du ? 10u : (a0) == 0x10184d65u ? 11u : (a0) == 0x10184d7bu ? 12u : (a0) == 0x10184d92u ? 13u : (a0) == 0x10184d9cu ? 14u : (a0) == 0x10184db8u ? 15u : (a0) == 0x10184dbfu ? 16u : (a0) == 0x10184dc1u ? 17u : (a0) == 0x10184dccu ? 18u : (a0) == 0x10184dcfu ? 19u : (a0) == 0x10184de3u ? 20u : (a0) == 0x10184dfau ? 21u : (a0) == 0x10184e0eu ? 22u : (a0) == 0x10184e98u ? 23u : (a0) == 0x10184ec9u ? 24u : (a0) == 0x10184ed3u ? 25u : (a0) == 0x10184f0bu ? 26u : (a0) == 0x10184f23u ? 27u : (a0) == 0x10184f39u ? 28u : (a0) == 0x10184f52u ? 29u : (a0) == 0x10184f67u ? 30u : (a0) == 0x10184f7du ? 31u : (a0) == 0x10184f93u ? 32u : (a0) == 0x10184f9du ? 33u : (a0) == 0x10184fb9u ? 34u : (a0) == 0x10184fc3u ? 35u : (a0) == 0x10184fceu ? 36u : (a0) == 0x10184fd1u ? 37u : 0u), (struct o_10184c90_1 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10184c90_1 *)(uintptr_t)(a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
