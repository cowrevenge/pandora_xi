/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033a70 */
#define XI_TYPED
#include "Model_EndOffscreenPassBindTextures_10033a70.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

uint32_t Model_EndOffscreenPassBindTextures(uint32_t pnx_entry, struct o_1001d350_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_esi, struct o_1001d350_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_8;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033a81;
        case 2:
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033b04;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033b09;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033b85;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033bfe;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033c46;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033c4d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033c53;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d0b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d15;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d1c;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d20;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d23;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d3a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d4f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d59;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d60;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d64;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d67;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_v195 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10033d82;
        default:
            break;
    }
    if ((*((uint16_t *)((unsigned char *)&g_1045b778.f_0 + 2))) != 1u)
    {
        eax = in_eax;
        goto L_10033c4d;
    }
E_10033a81:;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = g_1045666c;
    t6 = g_1045666c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    t7 = (*out_edx);
    if (((int32_t)arg1) <= 0)
    {
        edx = t7;
        goto L_10033b85;
    }
    edx = t7;
E_10033b04:;
    if (((int32_t)arg1) > 2)
    {
        goto L_10033b85;
    }
E_10033b09:;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
    loc_8 = 2u;
L_10033bfe:;
E_10033bfe:;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)6u);
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t19;
    *out_edx = g_1045b808;
    t20 = g_1045b808;
    t21 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0x3cu, (uintptr_t)t20, (uintptr_t)loc_8);
    t22 = (*out_edx);
    if (!(((double)g_1045b80c) < ((double)g_1032a3a0)))
    {
        edx = t22;
        goto L_10033d0b;
    }
    edx = t22;
E_10033c46:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        goto L_10033c53;
    }
    eax = self->f_8;
L_10033c4d:;
E_10033c4d:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_10033b85:;
E_10033b85:;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
    loc_8 = 3u;
    goto L_10033bfe;
L_10033c53:;
E_10033c53:;
    *out_eax = eax;
    t23 = (XI_AT(-16) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, reg_edi, (*out_esi), out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 3u, (uintptr_t)(&g_10457468), out_ecx, out_edx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&g_10457270), out_ecx, out_edx);
    t28 = (*out_edx);
    *out_edx = t28;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, (uintptr_t)(&g_10457228), out_ecx, out_edx);
    t29 = (*out_edx);
    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)7u, (uintptr_t)1u);
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0xeu, (uintptr_t)1u);
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)9u, (uintptr_t)2u);
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0x1cu, (uintptr_t)1u);
    t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_edx = g_1045666c;
    t35 = g_1045666c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t34, (uintptr_t)0x89u, (uintptr_t)1u);
    t36 = (*out_edx);
    edx = t36;
L_10033d0b:;
E_10033d0b:;
    if (g_1045b800 == 0)
    {
    E_10033d3a:;
        t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0u, (uintptr_t)0u);
        t41 = (*out_edx);
        edx = t41;
    }
    else
    {
        ecx = (uintptr_t)g_1045b800;
    E_10033d15:;
        if (((struct o_100224d0_v1165 *)ecx)->f_40 == 0u)
        {
        E_10033d20:;
            ecx = ((struct o_100224d0_v1167 *)ecx)->f_44;
        }
        else
        {
            eax = ((struct o_100224d0_v1165 *)ecx)->f_40;
        E_10033d1c:;
            ecx = eax;
        }
    E_10033d23:;
        t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t37)->f_0;
        t38 = ((struct o_10003890_t3 *)t37)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)t38)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)0u, (uintptr_t)ecx);
        t39 = (*out_edx);
        edx = t39;
    }
E_10033d4f:;
    if (g_1045b804 == 0)
    {
        goto L_10033d82;
    }
    ecx = (uintptr_t)g_1045b804;
E_10033d59:;
    if (((struct o_100224d0_v1165 *)ecx)->f_40 == 0u)
    {
    E_10033d64:;
        ecx = ((struct o_100224d0_v1167 *)ecx)->f_44;
    }
    else
    {
        eax = ((struct o_100224d0_v1165 *)ecx)->f_40;
    E_10033d60:;
        ecx = eax;
    }
E_10033d67:;
    t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t42;
    t43 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)1u, (uintptr_t)ecx);
    *out_esi = in_esi;
    return ((uint32_t)t43 & 0xffffff00u) | 1u;
L_10033d82:;
E_10033d82:;
    t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t44;
    t45 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)1u, (uintptr_t)0u);
    *out_esi = in_esi;
    return ((uint32_t)t45 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_EndOffscreenPassBindTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) Model_EndOffscreenPassBindTextures(((a0) == 0x10033a81u ? 1u : (a0) == 0x10033b04u ? 2u : (a0) == 0x10033b09u ? 3u : (a0) == 0x10033b85u ? 4u : (a0) == 0x10033bfeu ? 5u : (a0) == 0x10033c46u ? 6u : (a0) == 0x10033c4du ? 7u : (a0) == 0x10033c53u ? 8u : (a0) == 0x10033d0bu ? 9u : (a0) == 0x10033d15u ? 10u : (a0) == 0x10033d1cu ? 11u : (a0) == 0x10033d20u ? 12u : (a0) == 0x10033d23u ? 13u : (a0) == 0x10033d3au ? 14u : (a0) == 0x10033d4fu ? 15u : (a0) == 0x10033d59u ? 16u : (a0) == 0x10033d60u ? 17u : (a0) == 0x10033d64u ? 18u : (a0) == 0x10033d67u ? 19u : (a0) == 0x10033d82u ? 20u : 0u), (struct o_1001d350_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1001d350_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
