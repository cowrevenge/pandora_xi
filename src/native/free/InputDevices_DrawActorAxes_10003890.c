/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003890 */
#define XI_TYPED
#include "InputDevices_DrawActorAxes_10003890.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_sub_10027120.h"

void InputDevices_DrawActorAxes(uint32_t pnx_entry, struct o_10003890_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10003890_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uint32_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-208)))
#define l_c0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_10005a40_v6732 l_d8;
    uint32_t l_d4;
    struct o_10003890_v392 l_d0;
    struct o_10003890_v407 l_c0;
    struct o_10003890_v407 l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_d4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10003890_v372 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    struct o_10003890_v372 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10003890_v392 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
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
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_e4.f_0;
            in_esi = l_e0.f_0;
            in_ebp = l_dc.f_0;
            *out_ebp = l_dc.f_0;
            *out_edi = l_e4.f_0;
            *out_esi = l_e0.f_0;
            goto E_100038b1;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100038ca;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100038e2;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100038fa;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003912;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1000392a;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003942;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1000395a;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003963;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1000396c;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003978;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003981;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003999;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_100039a1;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_100039af;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100039b8;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100039c9;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100039d8;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100039ed;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a01;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a17;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a2c;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a3e;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a4c;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a56;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a73;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a7e;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003a93;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003aa5;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003aba;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003ad0;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10003ad4;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_d4 = l_d4;
            goto E_10003aea;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003aff;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003b15;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003b2d;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003b39;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003b42;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10003b4b;
        default:
            break;
    }
    l_d8.f_0 = in_ebx;
    l_dc.f_0 = in_ebp;
    l_e0.f_0 = in_esi;
    l_e4.f_0 = in_edi;
    l_e8.f_0 = 0u;
    l_ec.f_0 = 0x1cu;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f0.f_0 = t1;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1cu, (uintptr_t)0u);
E_100038b1:;
    l_e8.f_0 = 0u;
    l_ec.f_0 = 0x89u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f0.f_0 = t2;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x89u, (uintptr_t)0u);
E_100038ca:;
    l_e8.f_0 = 2u;
    l_ec.f_0 = 1u;
    l_f0.f_0 = 0u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t3;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
E_100038e2:;
    l_e8.f_0 = 0u;
    l_ec.f_0 = 2u;
    l_f0.f_0 = 0u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t4;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
E_100038fa:;
    l_e8.f_0 = 2u;
    l_ec.f_0 = 4u;
    l_f0.f_0 = 0u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t5;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
E_10003912:;
    l_e8.f_0 = 0u;
    l_ec.f_0 = 5u;
    l_f0.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t6;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
E_1000392a:;
    l_e8.f_0 = 1u;
    l_ec.f_0 = 1u;
    l_f0.f_0 = 1u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t7;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
E_10003942:;
    l_e8.f_0 = 1u;
    l_ec.f_0 = 4u;
    l_f0.f_0 = 1u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f4.f_0 = t8;
    *out_eax = t8;
    *out_edx = g_1045666c;
    t9 = g_1045666c;
    t10 = XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1000395a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10003963:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1000396c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10003978:;
    *out_eax = eax;
    t18 = matrix44_set_identity(&l_80);
    eax = t18;
E_10003981:;
    l_e8.f_0 = (uintptr_t)(&l_40);
    l_ec.f_0 = 0x100u;
    *out_edx = (uintptr_t)(&l_40);
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), 0u);
    t19 = (*out_edx);
    edx = t19;
E_10003999:;
    l_d4 = 0u;
    ebx = in_ebx;
    ebp = 0u;
    edi = 0u;
    loc_d4 = 0u;
L_100039a1:;
E_100039a1:;
    t20 = *(uint32_t *)(ebp + self->f_c + 4);
    if (t20 != 0xffffffffu)
    {
        eax = self->f_c;
    E_100039af:;
        *out_eax = eax;
        t21 = matrix44_set_identity(&l_c0);
        eax = t21;
    E_100039b8:;
        t22 = *(uintptr_t *)(edi + self->f_10 + 12);
        l_e8.f_0 = t22;
        *out_edx = t22;
        (XI_AT(-236) matrix44_rotate_y((void *)(&l_c0), xi_as_f32((uint32_t)t22), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
        t23 = (uint32_t)(*out_edx);
        edx = t23;
    E_100039c9:;
        t24 = (uint32_t)edi + (uint32_t)self->f_10;
        l_e8.f_0 = t24;
        *out_eax = t24;
        *out_edx = edx;
        t25 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_c0), (struct o_10027cf0_1 *)t24);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_100039d8:;
        l_e8.f_0 = (uintptr_t)(&l_c0);
        l_ec.f_0 = 0x100u;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_c0), out_ecx, out_edx);
    E_100039ed:;
        l_e8.f_0 = 0x42u;
        t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_ec.f_0 = t27;
        *out_eax = t27;
        *out_edx = g_1045666c;
        t28 = g_1045666c;
        t29 = XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t27, (uintptr_t)0x42u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_10003a01:;
        l_e8.f_0 = 0x10u;
        l_ec.f_0 = (uintptr_t)(&g_1034f6c0);
        l_f0.f_0 = 3u;
        l_f4.f_0 = 2u;
        *out_ebx = ebx;
        (XI_AT(-248) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 3u, (uintptr_t)(&g_1034f6c0), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    E_10003a17:;
        if (g_10480af0.a_0[(int32_t)(*(uint32_t *)(ebp + self->f_c))] == 0)
        {
            edx = self->f_c;
        }
        else
        {
            eax = g_10480af0.a_0[(int32_t)(*(uint32_t *)(ebp + self->f_c))];
            edx = self->f_c;
        E_10003a2c:;
            if (((uint32_t)((struct o_10003890_v365 *)eax)->f_120 >> 9u) & 1u)
            {
            E_10003a3e:;
                if (((struct o_10003890_v366 *)eax)->f_a0 == 0)
                {
                    ebx = ((struct o_10003890_v366 *)eax)->f_a0;
                }
                else
                {
                    ebx = ((struct o_10003890_v366 *)eax)->f_a0;
                E_10003a4c:;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)((struct o_10003890_7 *)ebx)->f_0;
                    t31 = ((struct o_10003890_7 *)ebx)->f_0;
                    t32 = XI_CALL_AT(-228, (uintptr_t)t31->a_0[3].f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_7 *)ebx), (uintptr_t)0u, 0u);
                    t33 = (*out_edx);
                    eax = t32;
                    edx = t33;
                E_10003a56:;
                    t34 = ((-(((uint8_t)eax) != 0u)) & 0xff010000u) - 0x7f000001u;
                    g_1034f72c = t34;
                    *out_eax = (uintptr_t)((struct o_10003890_7 *)ebx)->f_0;
                    *out_edx = edx;
                    t35 = ((struct o_10003890_7 *)ebx)->f_0;
                    t36 = XI_CALL_AT(-228, (uintptr_t)t35->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_7 *)ebx), (uintptr_t)0u, 0u);
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
                E_10003a73:;
                    l_e8.f_0 = eax;
                    l_ec.f_0 = (uintptr_t)(&l_d0);
                    *out_ecx = (uintptr_t)(&l_d0);
                    fn_10026e90((struct o_10026e90_0 *)(&l_d0), (struct o_10026e90_1 *)eax, out_edx);
                    t38 = (*out_ecx);
                    ecx = t38;
                E_10003a7e:;
                    t39 = (struct o_10003890_v392 *)XI_NARROW((uint32_t)edi + (uint32_t)self->f_10);
                    l_f0.f_0 = (uintptr_t)t39;
                    l_f4.f_0 = (uintptr_t)(&l_d0);
                    l_f8.f_0 = (uintptr_t)(&g_1034f730);
                    *out_eax = (uintptr_t)(&l_d0);
                    *out_edx = (uintptr_t)t39;
                    {
                        pnx_callee_eax = (*out_eax);
                        t40 = (vec3_sub((struct o_10003890_v392 *)(&g_1034f730), &l_d0, t39, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t41 = (uint32_t)(*out_edx);
                    eax = t40;
                    edx = t41;
                E_10003a93:;
                    t42 = (uint32_t)edi + (uint32_t)self->f_10;
                    l_e8.f_0 = t42;
                    *out_eax = eax;
                    t43 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_80), (struct o_10027cf0_1 *)t42);
                    eax = t43;
                E_10003aa5:;
                    l_e8.f_0 = (uintptr_t)(&l_80);
                    l_ec.f_0 = 0x100u;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)(&l_80);
                    t44 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), out_ecx, out_edx);
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
                E_10003aba:;
                    l_e8.f_0 = 0x10u;
                    l_ec.f_0 = (uintptr_t)(&g_1034f720);
                    l_f0.f_0 = 1u;
                    l_f4.f_0 = 2u;
                    *out_ebx = ebx;
                    *out_edx = edx;
                    (XI_AT(-248) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 2u, 1u, (uintptr_t)(&g_1034f720), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                    t46 = (*out_edx);
                    edx = t46;
                E_10003ad0:;
                    ebp = l_d4;
                }
            }
        }
    }
E_10003ad4:;
    l_d4 = (uint32_t)((uint32_t)ebp + 8u);
    if (((int32_t)((uint32_t)ebp + 8u)) < 18432)
    {
        edi = (uint32_t)edi + 0x10u;
        loc_d4 = (uint32_t)ebp + 8u;
        ebp = (uint32_t)ebp + 8u;
        goto L_100039a1;
    }
E_10003aea:;
    l_e8.f_0 = 1u;
    l_ec.f_0 = 0xeu;
    t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f0.f_0 = t47;
    XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)0xeu, (uintptr_t)1u);
E_10003aff:;
    l_e8.f_0 = 1u;
    l_ec.f_0 = 7u;
    t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f0.f_0 = t48;
    *out_eax = t48;
    t49 = XI_CALL_AT(-228, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t48, (uintptr_t)7u, (uintptr_t)1u);
    eax = t49;
E_10003b15:;
    l_e8.f_0 = (uintptr_t)(&l_40);
    l_ec.f_0 = 0x100u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_40);
    t50 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), out_ecx, out_edx);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_10003b2d:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t52 = 0u;
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_10003b39:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t54 = 0u;
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_10003b42:;
    MathVector_Nop();
E_10003b4b:;
    *out_ebx = l_d8.f_0;
    *out_esi = l_e0.f_0;
    *out_edi = l_e4.f_0;
    *out_ebp = l_dc.f_0;
    return;
}

#undef l_40
#undef l_80
#undef l_c0
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define InputDevices_DrawActorAxes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) InputDevices_DrawActorAxes(((a0) == 0x100038b1u ? 1u : (a0) == 0x100038cau ? 2u : (a0) == 0x100038e2u ? 3u : (a0) == 0x100038fau ? 4u : (a0) == 0x10003912u ? 5u : (a0) == 0x1000392au ? 6u : (a0) == 0x10003942u ? 7u : (a0) == 0x1000395au ? 8u : (a0) == 0x10003963u ? 9u : (a0) == 0x1000396cu ? 10u : (a0) == 0x10003978u ? 11u : (a0) == 0x10003981u ? 12u : (a0) == 0x10003999u ? 13u : (a0) == 0x100039a1u ? 14u : (a0) == 0x100039afu ? 15u : (a0) == 0x100039b8u ? 16u : (a0) == 0x100039c9u ? 17u : (a0) == 0x100039d8u ? 18u : (a0) == 0x100039edu ? 19u : (a0) == 0x10003a01u ? 20u : (a0) == 0x10003a17u ? 21u : (a0) == 0x10003a2cu ? 22u : (a0) == 0x10003a3eu ? 23u : (a0) == 0x10003a4cu ? 24u : (a0) == 0x10003a56u ? 25u : (a0) == 0x10003a73u ? 26u : (a0) == 0x10003a7eu ? 27u : (a0) == 0x10003a93u ? 28u : (a0) == 0x10003aa5u ? 29u : (a0) == 0x10003abau ? 30u : (a0) == 0x10003ad0u ? 31u : (a0) == 0x10003ad4u ? 32u : (a0) == 0x10003aeau ? 33u : (a0) == 0x10003affu ? 34u : (a0) == 0x10003b15u ? 35u : (a0) == 0x10003b2du ? 36u : (a0) == 0x10003b39u ? 37u : (a0) == 0x10003b42u ? 38u : (a0) == 0x10003b4bu ? 39u : 0u), (struct o_10003890_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10003890_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
