/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168470 */
#define XI_TYPED
#include "KO_CollisionModelDraw_10168470.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KO_CollisionModelDraw(uint32_t pnx_entry, struct o_10168470_1 *self, struct o_10168470_v475 **arg1, struct o_100a23a0_6 *arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10168470_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_1000d400_0 **)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_n22260 **)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_n22262 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6146 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6146 l_80;
    struct o_1000d400_0 *l_7c;
    struct o_10005a40_v6146 l_78;
    struct o_n22260 *l_74;
    struct o_10005a40_v6146 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100c63d0_v5265 l_60;
    struct o_n22262 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    double d18;
    double d34;
    double d35;
    double d37;
    double d38;
    double d41;
    double d42;
    double d44;
    double d45;
    double d48;
    double d49;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d57;
    double d58;
    double d59;
    double d60;
    double d72;
    double d74;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_64;
    uint32_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uintptr_t loc_80;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    struct o_10168470_v475 *t1;
    struct o_10168470_v475 *t10;
    uint32_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uint32_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t121;
    uint32_t t122;
    uintptr_t t123;
    uint32_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uintptr_t t132;
    struct o_10168470_v475 *t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100991f0_r *t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t39;
    struct o_10168470_v475 *t4;
    uint32_t t40;
    uint32_t t43;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t56;
    uintptr_t t6;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_10168470_v475 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t73;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b8.f_0;
            in_esi = l_b4.f_0;
            in_ebp = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebp = l_b0.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b8.f_0;
            *out_esi = l_b4.f_0;
            goto E_10168495;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101684a6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101684b4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101684c2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_101684d9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101684ec;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_101684f8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_101684ff;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10168505;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168511;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168515;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_1016851c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168522;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_1016852e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168532;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168539;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168543;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168545;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_1016854a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10168551;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10168557;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168563;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168567;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_1016856e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            goto E_10168574;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168580;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168584;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_1016858b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168595;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168597;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_10168598;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_1016859c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_101685a6;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_101685b2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_101685b6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101685c2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101685d4;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101685e8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101685fe;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168614;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168622;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016862a;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016862e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016863d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168657;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168667;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168687;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168764;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10168808;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168815;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016881c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016881e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168823;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168849;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016884b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168867;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168883;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168887;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_1016889d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688a1;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688ab;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688b3;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688c4;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688d5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_101688e3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101688e8;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101688f0;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101688f5;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101688ff;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016890b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168913;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016891b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016892f;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168937;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168a97;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168b30;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168bc9;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168c60;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168cf9;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10168d00;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80.f_0;
            loc_78 = l_78.f_0;
            loc_74 = (uintptr_t)l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_64 = l_64.f_0;
            goto E_10168d0a;
        default:
            break;
    }
    l_ac.f_0 = in_ebx;
    l_b0.f_0 = in_ebp;
    l_b4.f_0 = in_esi;
    l_b8.f_0 = in_edi;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0x1cu;
    l_c4.f_0 = (uintptr_t)arg1;
    l_7c = (struct o_1000d400_0 *)self;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = in_edx;
    t1 = *arg1;
    t2 = XI_CALL_AT(-184, (uintptr_t)t1->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x1cu, (uintptr_t)0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10168495:;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0x89u;
    l_c4.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t4 = *arg1;
    t5 = XI_CALL_AT(-184, (uintptr_t)t4->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x89u, (uintptr_t)0u);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
E_101684a6:;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0x1bu;
    l_c4.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(*arg1);
    t7 = *arg1;
    XI_CALL_AT(-184, (uintptr_t)t7->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x1bu, (uintptr_t)0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
E_101684b4:;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0u;
    l_c4.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = edx;
    t10 = *arg1;
    t11 = XI_CALL_AT(-184, (uintptr_t)t10->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101684c2:;
    *out_ecx = ecx;
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_40) + ((double)arg2->f_0)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_101684d9:;
    *out_ecx = ecx;
    *out_edx = edx;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_44) + ((double)arg2->f_8)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    ecx = t20;
    edx = t21;
    edi = eax;
    eax = t19;
E_101684ec:;
    if (self->f_34139 == 0u)
    {
    E_1016854a:;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            ecx = (uint32_t)edi - 1u;
        E_10168557:;
            t24 = self->f_48 - 1u;
            l_88.f_0 = t24;
            if (((int32_t)ecx) > ((int32_t)(self->f_48 - 1u)))
            {
                edx = t24;
                loc_88 = t24;
            }
            else
            {
                edx = t24;
            E_10168563:;
                l_88.f_0 = ecx;
                loc_88 = ecx;
            }
        }
        else
        {
        E_10168551:;
            l_88.f_0 = 0u;
            loc_88 = 0u;
        }
    E_10168567:;
        if (((int32_t)((uint32_t)edi + 1u)) >= 0)
        {
            ecx = (uint32_t)edi + 1u;
        E_10168574:;
            t25 = self->f_48 - 1u;
            l_8c.f_0 = t25;
            if (((int32_t)ecx) > ((int32_t)(self->f_48 - 1u)))
            {
                edx = t25;
                loc_8c = t25;
            }
            else
            {
                edx = t25;
            E_10168580:;
                l_8c.f_0 = ecx;
                loc_8c = ecx;
            }
        }
        else
        {
        E_1016856e:;
            l_8c.f_0 = 0u;
            loc_8c = 0u;
        }
    E_10168584:;
        if (((int32_t)((uint32_t)eax - 1u)) < 0)
        {
            esi = 0u;
        }
        else
        {
            ecx = (uint32_t)eax - 1u;
        E_1016858b:;
            if (((int32_t)ecx) > ((int32_t)(self->f_4c - 1u)))
            {
                edx = self->f_4c;
                esi = self->f_4c - 1u;
            }
            else
            {
                edx = self->f_4c;
            E_10168595:;
                esi = ecx;
            }
        }
    E_10168597:;
        eax = (uint32_t)eax + 1u;
    }
    else
    {
    E_101684f8:;
        if (((int32_t)((uint32_t)edi - 2u)) >= 0)
        {
            ecx = (uint32_t)edi - 2u;
        E_10168505:;
            t22 = self->f_48 - 1u;
            l_88.f_0 = t22;
            if (((int32_t)ecx) > ((int32_t)(self->f_48 - 1u)))
            {
                edx = t22;
                loc_88 = t22;
            }
            else
            {
                edx = t22;
            E_10168511:;
                l_88.f_0 = ecx;
                loc_88 = ecx;
            }
        }
        else
        {
        E_101684ff:;
            l_88.f_0 = 0u;
            loc_88 = 0u;
        }
    E_10168515:;
        if (((int32_t)((uint32_t)edi + 2u)) >= 0)
        {
            ecx = (uint32_t)edi + 2u;
        E_10168522:;
            t23 = self->f_48 - 1u;
            l_8c.f_0 = t23;
            if (((int32_t)ecx) > ((int32_t)(self->f_48 - 1u)))
            {
                edx = t23;
                loc_8c = t23;
            }
            else
            {
                edx = t23;
            E_1016852e:;
                l_8c.f_0 = ecx;
                loc_8c = ecx;
            }
        }
        else
        {
        E_1016851c:;
            l_8c.f_0 = 0u;
            loc_8c = 0u;
        }
    E_10168532:;
        if (((int32_t)((uint32_t)eax - 2u)) < 0)
        {
            esi = 0u;
        }
        else
        {
            ecx = (uint32_t)eax - 2u;
        E_10168539:;
            if (((int32_t)ecx) > ((int32_t)(self->f_4c - 1u)))
            {
                edx = self->f_4c;
                esi = self->f_4c - 1u;
            }
            else
            {
                edx = self->f_4c;
            E_10168543:;
                esi = ecx;
            }
        }
    E_10168545:;
        eax = (uint32_t)eax + 2u;
    }
E_10168598:;
    if (((int32_t)eax) >= 0)
    {
    E_101685a6:;
        t26 = self->f_4c - 1u;
        l_90.f_0 = t26;
        if (((int32_t)eax) > ((int32_t)(self->f_4c - 1u)))
        {
            loc_90 = t26;
        }
        else
        {
        E_101685b2:;
            l_90.f_0 = eax;
            loc_90 = eax;
        }
    }
    else
    {
    E_1016859c:;
        l_90.f_0 = 0u;
        loc_90 = 0u;
    }
E_101685b6:;
    l_bc.f_0 = 0x42u;
    l_c0.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)0x42u);
E_101685c2:;
    l_80.f_0 = esi;
    if (((int32_t)esi) > ((int32_t)l_90.f_0))
    {
        eax = l_90.f_0;
        edx = esi;
        goto L_101688d5;
    }
    edx = esi;
    ebx = (uintptr_t)self;
    loc_80 = esi;
L_101685d4:;
E_101685d4:;
    t27 = l_88.f_0;
    l_78.f_0 = t27;
    if (((int32_t)l_88.f_0) > ((int32_t)l_8c.f_0))
    {
        goto L_101688c4;
    }
    eax = t27;
    loc_78 = t27;
L_101685e8:;
E_101685e8:;
    if (((struct o_10168470_v594 *)ebx)->f_60[((int32_t)((uint32_t)eax) + (int32_t)(((struct o_10168470_v594 *)ebx)->f_48 * (uint32_t)edx))] == 0u)
    {
        goto L_101688b3;
    }
    ecx = ((struct o_10168470_v594 *)ebx)->f_60[((int32_t)((uint32_t)eax) + (int32_t)(((struct o_10168470_v594 *)ebx)->f_48 * (uint32_t)edx))];
L_101685fe:;
E_101685fe:;
    l_84.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
    if (((((struct o_1014ca20_0 *)ecx)->f_0 >> 8u) & 0x20u) == 0u)
    {
        eax = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
        loc_84 = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
        ecx = ((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu;
    E_10168622:;
        if (((int32_t)ecx) > 0)
        {
        E_1016862a:;
            l_70.f_0 = ecx;
            loc_70 = ecx;
        L_1016862e:;
        E_1016862e:;
            t29 = ((struct o_10168470_v609 *)eax)->f_4;
            l_74 = (struct o_n22260 *)t29;
            if (((struct o_10168470_v609 *)eax)->f_4 != 0)
            {
                edi = (uintptr_t)t29;
                loc_74 = (uintptr_t)t29;
            E_1016863d:;
                if (l_7c->f_4 != (*((struct o_100d5b10_v291 **)eax))->f_bc)
                {
                    ecx = (*((struct o_100d5b10_v291 **)eax))->f_bc;
                    edx = l_7c->f_4;
                    ebx = (uintptr_t)(*((struct o_100d5b10_v291 **)eax));
                    esi = ((struct o_100030c0_v5 *)edi)->f_8;
                E_10168657:;
                    l_bc.f_0 = ebx;
                    l_c0.f_0 = 0x100u;
                    l_c4.f_0 = (uintptr_t)arg1;
                    XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x100u, (uintptr_t)ebx);
                E_10168667:;
                    l_6c.f_0 = 0u;
                    t30 = l_74->f_c;
                    t31 = l_74->f_4;
                    l_64.f_0 = t31;
                    if (((int16_t)t30) <= 0)
                    {
                        goto L_10168883;
                    }
                    eax = (uintptr_t)l_74;
                    edi = ((struct o_100013c0_t3 *)edi)->f_0;
                    loc_6c = 0u;
                    loc_64 = t31;
                L_10168687:;
                E_10168687:;
                    t32 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_0 & 0x7fffu)].f_0;
                    t33 = ((struct o_100e0800_v40 *)esi)->f_0;
                    g_10621988 = t32;
                    d34 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)].f_4;
                    g_1062198c = (float)((float)d34);
                    d35 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)].f_8;
                    g_10621990 = (float)((float)d35);
                    t36 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)].f_0;
                    g_106219d8 = t36;
                    d37 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)].f_4;
                    g_106219dc = (float)((float)d37);
                    d38 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)].f_8;
                    g_106219e0 = (float)((float)d38);
                    t39 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_2 & 0x3fffu)].f_0;
                    t40 = ((struct o_100e0800_v40 *)esi)->f_2;
                    *((uint32_t *)&g_10621994.a_0[0].p_4) = t39;
                    d41 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)].f_4;
                    *((float *)&g_10621994.a_0[0].p_8) = (float)((float)d41);
                    d42 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)].f_8;
                    *((float *)&g_10621994.a_0[0].p_c) = (float)((float)d42);
                    t43 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)].f_0;
                    g_106219a8 = t43;
                    d44 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)].f_4;
                    g_106219ac = (float)((float)d44);
                    d45 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)].f_8;
                    g_106219b0 = (float)((float)d45);
                    t46 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_4 & 0x3fffu)].f_0;
                    t47 = ((struct o_100e0800_v40 *)esi)->f_4;
                    g_106219b8 = t46;
                    d48 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)].f_4;
                    g_106219bc = (float)((float)d48);
                    d49 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)].f_8;
                    g_106219c0 = (float)((float)d49);
                    t50 = ((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)].f_0;
                    g_106219c8 = t50;
                    d51 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)].f_4;
                    g_106219cc = (float)((float)d51);
                    d52 = (double)((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)].f_8;
                    g_106219d0 = (float)((float)d52);
                    if (arg3 != 2u)
                    {
                        ecx = (uintptr_t)(&((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)]);
                        edx = (uintptr_t)(&((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)]);
                    E_1016884b:;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        l_c4.f_0 = 3u;
                        l_c8.f_0 = 2u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)2u, (uintptr_t)3u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                    }
                    else
                    {
                        eax = (uintptr_t)(&((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t33 & 0x7fffu)]);
                        ecx = (uintptr_t)(&((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t40 & 0x3fffu)]);
                        edx = (uintptr_t)(&((struct o_10168470_v628 *)edi)->a_0[(int32_t)(t47 & 0x3fffu)]);
                    E_10168764:;
                        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)edx)->f_8) + ((double)((struct o_10003890_v392 *)ecx)->f_8)) + ((double)((struct o_10003890_v392 *)eax)->f_8)) * ((double)g_1032a84c));
                        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)edx)->f_4) + ((double)((struct o_10003890_v392 *)ecx)->f_4)) + ((double)((struct o_10003890_v392 *)eax)->f_4)) * ((double)g_1032a84c));
                        d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)edx)->f_0) + ((double)((struct o_10003890_v392 *)ecx)->f_0)) + ((double)((struct o_10003890_v392 *)eax)->f_0)) * ((double)g_1032a84c));
                        l_68.f_0 = (float)((float)((double)((float)d53)));
                        t56 = ((struct o_10010d10_0 *)esi)->f_6;
                        g_106219e8 = (float)((float)d55);
                        g_106219ec = (float)((float)d54);
                        g_106219f0 = (float)((float)d53);
                        d57 = xi_fr(pnx_fcw, d55 + ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_0));
                        g_106219f8 = (float)((float)d57);
                        d58 = xi_fr(pnx_fcw, d54 + ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_4));
                        g_106219fc = (float)((float)d58);
                        d59 = xi_fr(pnx_fcw, ((double)((float)d53)) + ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_8));
                        g_10621a00 = (float)((float)d59);
                        d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10168470_v703 *)ebx)->f_9c) * ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_8)) + xi_fr(pnx_fcw, ((double)((struct o_10168470_v703 *)ebx)->f_84) * ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_0))) + xi_fr(pnx_fcw, ((double)((struct o_10168470_v703 *)ebx)->f_90) * ((double)((struct o_10167f50_v484 *)loc_64)->a_0[(int32_t)(t56 & 0x7fffu)].f_4)));
                        if ((xi_fsw(d60, (double)g_1033663c, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                        {
                            ecx = (uintptr_t)((struct o_10167f50_v484 *)loc_64);
                            x0 = d60;
                            goto L_1016881c;
                        }
                        eax = xi_fsw(d60, (double)g_1033663c, (*pnx_top), 1u, in_fswx) & 0x4100u;
                        ecx = (uintptr_t)((struct o_10167f50_v484 *)loc_64);
                        x0 = d60;
                    E_10168808:;
                        if (x0 < ((double)g_10336638))
                        {
                            goto L_1016881e;
                        }
                    E_10168815:;
                        eax = 0x80088008u;
                    L_10168823:;
                    E_10168823:;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        g_106219f4 = eax;
                        g_10621a04 = eax;
                        l_c4.f_0 = 4u;
                        l_c8.f_0 = 2u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                    E_10168849:;
                    }
                E_10168867:;
                    t61 = l_6c.f_0 + 1u;
                    t62 = l_6c.f_0;
                    l_6c.f_0 = t61;
                    if (((int32_t)(t62 + 1u)) < ((int16_t)l_74->f_c))
                    {
                        eax = t61;
                        esi = (uint32_t)esi + 8u;
                        loc_6c = t61;
                        loc_64 = l_64.f_0;
                        goto L_10168687;
                    }
                L_10168883:;
                E_10168883:;
                    eax = l_84.f_0;
                    loc_80 = l_80.f_0;
                    loc_78 = l_78.f_0;
                    loc_70 = l_70.f_0;
                }
            }
        E_10168887:;
            l_84.f_0 = (uint32_t)((uint32_t)eax + 8u);
            l_70.f_0 = (uint32_t)((uint32_t)loc_70 - 1u);
            if (loc_70 != 1u)
            {
                loc_84 = (uint32_t)eax + 8u;
                eax = (uint32_t)eax + 8u;
                loc_70 = (uint32_t)loc_70 - 1u;
                goto L_1016862e;
            }
            eax = (uint32_t)eax + 8u;
        E_1016889d:;
            ebx = (uintptr_t)l_7c;
        }
    }
    else
    {
        eax = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
        ecx = ((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu;
    E_10168614:;
        t28 = (uint32_t)eax + ((uint32_t)ecx * 8u);
        l_84.f_0 = t28;
        eax = t28;
    }
E_101688a1:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_101685fe;
    }
E_101688ab:;
    eax = loc_78;
    edx = loc_80;
L_101688b3:;
E_101688b3:;
    l_78.f_0 = (uint32_t)((uint32_t)eax + 1u);
    if (((int32_t)((uint32_t)eax + 1u)) <= ((int32_t)l_8c.f_0))
    {
        loc_78 = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        goto L_101685e8;
    }
L_101688c4:;
E_101688c4:;
    l_80.f_0 = (uint32_t)((uint32_t)edx + 1u);
    if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)l_90.f_0))
    {
        loc_80 = (uint32_t)edx + 1u;
        edx = (uint32_t)edx + 1u;
        goto L_101685d4;
    }
    eax = l_90.f_0;
    edx = (uint32_t)edx + 1u;
L_101688d5:;
E_101688d5:;
    if (g_106631d4 != 0)
    {
        ecx = g_106631d4;
    E_101688e3:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t63 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
        }
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    E_101688e8:;
        if (((uint8_t)eax) == 0u)
        {
        E_101688f0:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                pnx_callee_esi = (uint32_t)(*out_esi);
                t66 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t67 = (*out_edx);
            eax = t66;
            edx = t67;
        E_101688f5:;
            if (eax == 0)
            {
                goto L_10168d0a;
            }
            esi = eax;
        L_101688ff:;
        E_101688ff:;
            l_bc.f_0 = (uintptr_t)(&g_10330684);
            *out_eax = eax;
            t68 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_10330684), edx, &pnx_callee_eax, out_edx);
            t69 = (*out_edx);
            eax = t68;
            edx = t69;
        E_1016890b:;
            if (((uint8_t)eax) != 0u)
            {
            E_10168913:;
                if (esi != 0)
                {
                E_1016891b:;
                    l_bc.f_0 = (uintptr_t)(&l_60);
                    l_c0.f_0 = (uintptr_t)(((struct o_1006bb60_0 *)&l_50.p_40));
                    *out_eax = (uintptr_t)(&l_60);
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t70 = (XiModelActor_fn_100c4bc0((struct o_100c4bc0_0 *)((struct o_10168470_v790 *)esi), (struct o_1000d950_0 *)(((struct o_1006bb60_0 *)&l_50.p_40)), (struct o_1000d950_0 *)(&l_60), &pnx_callee_eax), pnx_callee_eax);
                    }
                    t71 = (*out_edx);
                    eax = t70;
                    edx = t71;
                E_1016892f:;
                    if (eax != 0)
                    {
                    E_10168937:;
                        d72 = (double)((struct o_10168470_v797 *)esi)->f_764;
                        t73 = ((struct o_10168470_v797 *)esi)->f_76c;
                        d74 = xi_fr(pnx_fcw, d72 * ((double)g_1032a3d0));
                        l_80.f_0 = t73;
                        t75 = ((struct o_1006bb60_0 *)&l_50.p_40)->f_0;
                        ((struct o_100013c0_t3 *)&l_50.p_30)->f_0 = t75;
                        t76 = ((struct o_100013c0_t3 *)&l_50.p_44)->f_0;
                        ((struct o_100013c0_t3 *)&l_50.p_34)->f_0 = t76;
                        l_a8.f_0 = (float)((float)((double)((float)d74)));
                        d77 = xi_fr(pnx_fcw, d72 * ((double)g_10329a08));
                        l_a4.f_0 = (float)((float)((double)((float)d77)));
                        d78 = xi_fr(pnx_fcw, ((double)g_1032a3d0) * ((double)((struct o_10168470_v797 *)esi)->f_768));
                        l_a0.f_0 = (float)((float)((double)((float)d78)));
                        d79 = xi_fr(pnx_fcw, ((double)((struct o_10168470_v797 *)esi)->f_768) * ((double)g_10329a08));
                        l_9c.f_0 = (float)((float)((double)((float)d79)));
                        d80 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t73) * ((double)g_1032a3d0));
                        l_98.f_0 = (float)((float)((double)((float)d80)));
                        d81 = xi_fr(pnx_fcw, cow_bits2f((uint32_t)t73) * ((double)g_10329a08));
                        l_94.f_0 = (float)((float)((double)((float)d81)));
                        d82 = xi_fr(pnx_fcw, cos((double)((struct o_10005a40_v6653 *)&l_60.p_8)->f_0));
                        d83 = xi_fr(pnx_fcw, d82 * xi_fr(pnx_fcw, cos((double)((struct o_10005a40_v6653 *)&l_60.p_4)->f_0)));
                        d84 = xi_fr(pnx_fcw, sin((double)((struct o_10005a40_v6653 *)&l_60.p_8)->f_0));
                        d85 = xi_fr(pnx_fcw, sin((double)((struct o_10005a40_v6653 *)&l_60.p_4)->f_0));
                        d86 = xi_fr(pnx_fcw, sin((double)l_60.f_0));
                        d87 = xi_fr(pnx_fcw, cos((double)((struct o_10005a40_v6653 *)&l_60.p_4)->f_0));
                        d88 = xi_fr(pnx_fcw, cos((double)l_60.f_0));
                        l_50.f_0 = (float)((float)((double)((float)d83)));
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d84 * d88);
                        d89 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d85 * d86) * d82) - xi_fr(pnx_fcw, d84 * d88)));
                        ((struct o_10005a40_v6653 *)&l_50.p_10)->f_0 = (float)((float)d89);
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d84 * d86);
                        d90 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d85 * d82) * d88) + xi_fr(pnx_fcw, d84 * d86)));
                        ((struct o_10005a40_v6653 *)&l_50.p_20)->f_0 = (float)((float)d90);
                        d91 = (double)((float)xi_fr(pnx_fcw, d84 * d87));
                        ((struct o_10005a40_v6653 *)&l_50.p_4)->f_0 = (float)((float)d91);
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d86 * xi_fr(pnx_fcw, d84 * d85));
                        d92 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d88) + xi_fr(pnx_fcw, d86 * xi_fr(pnx_fcw, d84 * d85))));
                        ((struct o_10005a40_v6653 *)&l_50.p_14)->f_0 = (float)((float)d92);
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d86 * d82);
                        d93 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d88 * xi_fr(pnx_fcw, d84 * d85)) - xi_fr(pnx_fcw, d86 * d82)));
                        ((struct o_10005a40_v6653 *)&l_50.p_24)->f_0 = (float)((float)d93);
                        ((struct o_10005a40_v6653 *)&l_50.p_8)->f_0 = (float)((float)((double)((float)(-d85))));
                        d94 = (double)((float)xi_fr(pnx_fcw, d86 * d87));
                        ((struct o_10005a40_v6653 *)&l_50.p_18)->f_0 = (float)((float)d94);
                        d95 = (double)((float)xi_fr(pnx_fcw, d87 * d88));
                        ((struct o_10005a40_v6653 *)&l_50.p_28)->f_0 = (float)((float)d95);
                        t96 = ((struct o_100013c0_t3 *)&l_50.p_48)->f_0;
                        ((struct o_100013c0_t3 *)&l_50.p_38)->f_0 = t96;
                        l_bc.f_0 = (uintptr_t)(&l_50);
                        l_c0.f_0 = 0x100u;
                        l_c4.f_0 = (uintptr_t)arg1;
                        ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0u;
                        ((struct o_100013c0_t3 *)&l_50.p_1c)->f_0 = 0u;
                        ((struct o_100013c0_t3 *)&l_50.p_2c)->f_0 = 0u;
                        ((struct o_100013c0_t3 *)&l_50.p_3c)->f_0 = 0x3f800000u;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0x100u, (uintptr_t)(&l_50));
                    E_10168a97:;
                        t97 = *(uint32_t *)&l_a8.f_0;
                        t98 = *(uint32_t *)&l_a0.f_0;
                        g_10621988 = t97;
                        t99 = *(uint32_t *)&l_a4.f_0;
                        t100 = *(uint32_t *)&l_98.f_0;
                        *((uint32_t *)&g_10621994.a_0[0].p_4) = t99;
                        g_106219a8 = t99;
                        t101 = *(uint32_t *)&l_a8.f_0;
                        *(uint32_t *)&g_1062198c = t98;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_8)) = t98;
                        t102 = *(uint32_t *)&l_9c.f_0;
                        g_106219b8 = t101;
                        t103 = g_10621988;
                        *(uint32_t *)&g_106219ac = t102;
                        *(uint32_t *)&g_106219bc = t102;
                        t104 = *(uint32_t *)&g_1062198c;
                        g_106219c8 = t103;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        t105 = g_10621994.a_0[0].f_0;
                        *(uint32_t *)&g_10621990 = t100;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_c)) = t100;
                        *(uint32_t *)&g_106219b0 = t100;
                        *(uint32_t *)&g_106219c0 = t100;
                        *(uint32_t *)&g_106219cc = t104;
                        *(uint32_t *)&g_106219d0 = t100;
                        g_106219d4 = t105;
                        l_c4.f_0 = 4u;
                        l_c8.f_0 = 3u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)t100, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)3u, (uintptr_t)4u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                    E_10168b30:;
                        t106 = *(uint32_t *)&l_98.f_0;
                        t107 = *(uint32_t *)&l_a8.f_0;
                        t108 = *(uint32_t *)&l_a0.f_0;
                        *(uint32_t *)&g_10621990 = t106;
                        t109 = *(uint32_t *)&l_94.f_0;
                        *(uint32_t *)&g_1062198c = t108;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_8)) = t108;
                        t110 = *(uint32_t *)&l_9c.f_0;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_c)) = t109;
                        *(uint32_t *)&g_106219b0 = t109;
                        t111 = *(uint32_t *)&l_98.f_0;
                        g_10621988 = (uint32_t)t107;
                        *((uint32_t *)&g_10621994.a_0[0].p_4) = (uint32_t)t107;
                        g_106219a8 = (uint32_t)t107;
                        *(uint32_t *)&g_106219ac = t110;
                        g_106219b8 = t107;
                        *(uint32_t *)&g_106219bc = t110;
                        t112 = *(uint32_t *)&g_1062198c;
                        *(uint32_t *)&g_106219c0 = t111;
                        t113 = *(uint32_t *)&g_10621990;
                        g_106219c8 = t107;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        t114 = g_10621994.a_0[0].f_0;
                        *(uint32_t *)&g_106219cc = t112;
                        *(uint32_t *)&g_106219d0 = t113;
                        g_106219d4 = t114;
                        l_c4.f_0 = 4u;
                        l_c8.f_0 = 3u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)t114, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)3u, (uintptr_t)4u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                    E_10168bc9:;
                        t115 = *(uint32_t *)&l_a8.f_0;
                        t116 = *(uint32_t *)&l_a0.f_0;
                        g_10621988 = t115;
                        t117 = *(uint32_t *)&l_a4.f_0;
                        t118 = *(uint32_t *)&l_94.f_0;
                        *((uint32_t *)&g_10621994.a_0[0].p_4) = t117;
                        g_106219a8 = t117;
                        t119 = *(uint32_t *)&l_a8.f_0;
                        *(uint32_t *)&g_1062198c = t116;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_8)) = t116;
                        t120 = *(uint32_t *)&l_9c.f_0;
                        g_106219b8 = t119;
                        t121 = g_10621988;
                        *(uint32_t *)&g_106219ac = t120;
                        *(uint32_t *)&g_106219bc = t120;
                        t122 = *(uint32_t *)&g_1062198c;
                        g_106219c8 = t121;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        t123 = g_10621994.a_0[0].f_0;
                        *(uint32_t *)&g_10621990 = t118;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_c)) = t118;
                        *(uint32_t *)&g_106219b0 = t118;
                        *(uint32_t *)&g_106219c0 = t118;
                        *(uint32_t *)&g_106219cc = t122;
                        *(uint32_t *)&g_106219d0 = t118;
                        g_106219d4 = t123;
                        l_c4.f_0 = 4u;
                        l_c8.f_0 = 3u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        XI_CALL_AT(-184, (uintptr_t)(*arg1)->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)3u, (uintptr_t)4u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                    E_10168c60:;
                        t124 = *(uint32_t *)&l_98.f_0;
                        t125 = *(uint32_t *)&l_a0.f_0;
                        t126 = *(uint32_t *)&l_a4.f_0;
                        *(uint32_t *)&g_10621990 = t124;
                        t127 = *(uint32_t *)&l_94.f_0;
                        *(uint32_t *)&g_1062198c = t125;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_8)) = t125;
                        t128 = *(uint32_t *)&l_9c.f_0;
                        *(uint32_t *)&(*((float *)&g_10621994.a_0[0].p_c)) = t127;
                        *(uint32_t *)&g_106219b0 = t127;
                        t129 = *(uint32_t *)&l_98.f_0;
                        g_10621988 = (uint32_t)t126;
                        *((uint32_t *)&g_10621994.a_0[0].p_4) = (uint32_t)t126;
                        g_106219a8 = (uint32_t)t126;
                        *(uint32_t *)&g_106219ac = t128;
                        g_106219b8 = t126;
                        *(uint32_t *)&g_106219bc = t128;
                        t130 = *(uint32_t *)&g_1062198c;
                        *(uint32_t *)&g_106219c0 = t129;
                        t131 = *(uint32_t *)&g_10621990;
                        g_106219c8 = t126;
                        l_bc.f_0 = 0x10u;
                        l_c0.f_0 = (uintptr_t)(&g_10621988);
                        t132 = g_10621994.a_0[0].f_0;
                        *(uint32_t *)&g_106219cc = t130;
                        *(uint32_t *)&g_106219d0 = t131;
                        g_106219d4 = t132;
                        l_c4.f_0 = 4u;
                        l_c8.f_0 = 3u;
                        l_cc.f_0 = (uintptr_t)arg1;
                        *out_eax = (uintptr_t)(*arg1);
                        *out_edx = t132;
                        t133 = *arg1;
                        t134 = XI_CALL_AT(-184, (uintptr_t)t133->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)t131, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)3u, (uintptr_t)4u, (uintptr_t)(&g_10621988), (uintptr_t)0x10u);
                        t135 = (*out_edx);
                        eax = t134;
                        edx = t135;
                    }
                }
            }
        E_10168cf9:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t136 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t137 = (*out_edx);
            eax = t136;
            edx = t137;
        E_10168d00:;
            if (eax != 0)
            {
                esi = eax;
                goto L_101688ff;
            }
        }
    }
L_10168d0a:;
E_10168d0a:;
    *out_ebx = l_ac.f_0;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_ebp = l_b0.f_0;
    *out_edx = edx;
    return eax;
L_1016881c:;
E_1016881c:;
L_1016881e:;
E_1016881e:;
    eax = 0x80080880u;
    goto L_10168823;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_CollisionModelDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) KO_CollisionModelDraw(((a0) == 0x10168495u ? 1u : (a0) == 0x101684a6u ? 2u : (a0) == 0x101684b4u ? 3u : (a0) == 0x101684c2u ? 4u : (a0) == 0x101684d9u ? 5u : (a0) == 0x101684ecu ? 6u : (a0) == 0x101684f8u ? 7u : (a0) == 0x101684ffu ? 8u : (a0) == 0x10168505u ? 9u : (a0) == 0x10168511u ? 10u : (a0) == 0x10168515u ? 11u : (a0) == 0x1016851cu ? 12u : (a0) == 0x10168522u ? 13u : (a0) == 0x1016852eu ? 14u : (a0) == 0x10168532u ? 15u : (a0) == 0x10168539u ? 16u : (a0) == 0x10168543u ? 17u : (a0) == 0x10168545u ? 18u : (a0) == 0x1016854au ? 19u : (a0) == 0x10168551u ? 20u : (a0) == 0x10168557u ? 21u : (a0) == 0x10168563u ? 22u : (a0) == 0x10168567u ? 23u : (a0) == 0x1016856eu ? 24u : (a0) == 0x10168574u ? 25u : (a0) == 0x10168580u ? 26u : (a0) == 0x10168584u ? 27u : (a0) == 0x1016858bu ? 28u : (a0) == 0x10168595u ? 29u : (a0) == 0x10168597u ? 30u : (a0) == 0x10168598u ? 31u : (a0) == 0x1016859cu ? 32u : (a0) == 0x101685a6u ? 33u : (a0) == 0x101685b2u ? 34u : (a0) == 0x101685b6u ? 35u : (a0) == 0x101685c2u ? 36u : (a0) == 0x101685d4u ? 37u : (a0) == 0x101685e8u ? 38u : (a0) == 0x101685feu ? 39u : (a0) == 0x10168614u ? 40u : (a0) == 0x10168622u ? 41u : (a0) == 0x1016862au ? 42u : (a0) == 0x1016862eu ? 43u : (a0) == 0x1016863du ? 44u : (a0) == 0x10168657u ? 45u : (a0) == 0x10168667u ? 46u : (a0) == 0x10168687u ? 47u : (a0) == 0x10168764u ? 48u : (a0) == 0x10168808u ? 49u : (a0) == 0x10168815u ? 50u : (a0) == 0x1016881cu ? 51u : (a0) == 0x1016881eu ? 52u : (a0) == 0x10168823u ? 53u : (a0) == 0x10168849u ? 54u : (a0) == 0x1016884bu ? 55u : (a0) == 0x10168867u ? 56u : (a0) == 0x10168883u ? 57u : (a0) == 0x10168887u ? 58u : (a0) == 0x1016889du ? 59u : (a0) == 0x101688a1u ? 60u : (a0) == 0x101688abu ? 61u : (a0) == 0x101688b3u ? 62u : (a0) == 0x101688c4u ? 63u : (a0) == 0x101688d5u ? 64u : (a0) == 0x101688e3u ? 65u : (a0) == 0x101688e8u ? 66u : (a0) == 0x101688f0u ? 67u : (a0) == 0x101688f5u ? 68u : (a0) == 0x101688ffu ? 69u : (a0) == 0x1016890bu ? 70u : (a0) == 0x10168913u ? 71u : (a0) == 0x1016891bu ? 72u : (a0) == 0x1016892fu ? 73u : (a0) == 0x10168937u ? 74u : (a0) == 0x10168a97u ? 75u : (a0) == 0x10168b30u ? 76u : (a0) == 0x10168bc9u ? 77u : (a0) == 0x10168c60u ? 78u : (a0) == 0x10168cf9u ? 79u : (a0) == 0x10168d00u ? 80u : (a0) == 0x10168d0au ? 81u : 0u), (struct o_10168470_1 *)(uintptr_t)(a1), (struct o_10168470_v475 **)(uintptr_t)(a2), (struct o_100a23a0_6 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_10168470_1 *)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
