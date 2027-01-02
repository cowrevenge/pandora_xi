/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014390 */
#define XI_TYPED
#include "MainFlow_enter_zone_as_client_10014390.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiDancerActor_Construct_100ab700.h"
#include "CopyPair_CopyFrom_100abc20.h"
#include "DiggingTest_101813f0.h"
#include "KO_Init_10179390.h"
#include "KO_fn_10178a20_10178a20.h"
#include "MapRectHitCk2_thunk_10181540.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "VCalibrate2_VCalibrate2_get_member_for_MainFlow_enter_zone_as_client_10179420.h"
#include "VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client_10179410.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiZone_SetTreeState1BC_1018b5e0.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"

uintptr_t MainFlow_enter_zone_as_client(uint32_t pnx_entry, struct o_10014390_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10014390_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-96)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23012 *)(uintptr_t)(xi_my + (-64)))
#define l_28 (*(struct o_10014390_v650 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_10005a40_v6732 l_78;
    uintptr_t l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100669d0_v1636 l_64;
    struct o_10014390_v669 l_60;
    struct o_100013c0_t3 l_54;
    struct o_10014390_v669 l_50;
    struct o_100013c0_t3 l_44;
    struct o_n23012 l_40;
    struct o_10014390_v650 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d97;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10014390_v539 *t35;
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
    struct o_10014390_v539 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_10010d20_v747 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10014390_v682 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_10014390_v682 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t8;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    struct o_10014390_v780 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            loc_64 = l_64.f_0_4;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143ab;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            loc_64 = l_64.f_0_4;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143b5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            loc_64 = l_64.f_0_4;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143cf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143de;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143e3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_100143ed;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_10014407;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_10014434;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_10014439;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_10014443;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_1001445d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_esi = l_6c.f_0;
            goto E_1001448a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_ebx = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_1001449b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            *out_ebp = l_68.f_0;
            *out_ebx = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_100144a9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1001451b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10014540;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_1001454d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_1001455e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_10014568;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_1001456f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10014583;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100145ac;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_100145c2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100145d3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100145e1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100145eb;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100146c3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_100146e5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014725;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001472f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001473e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014748;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001475a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014766;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014776;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014782;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014794;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100147a0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100147b0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100147bc;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001482c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001484e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001485a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001486a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014876;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001488b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001489d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100148b0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100148c2;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100148d7;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100148e9;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014900;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014912;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014936;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10014962;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001496d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0_4;
            goto E_10014995;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1001499e;
        default:
            break;
    }
    l_68.f_0 = in_ebp;
    l_6c.f_0 = in_esi;
    l_64.f_0_4 = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (NT_NT_SYS_modeGet((struct o_100db140_0 *)g_103601bc, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != 0xau)
    {
        eax = t1;
        edx = t2;
        goto L_100143de;
    }
    eax = t1;
    edx = t2;
E_100143ab:;
    if (g_106631d4 != 0)
    {
        esi = g_106631d4;
    E_100143b5:;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-112) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)((struct o_10014390_v405 *)esi), (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        l_70.f_0 = (uintptr_t)((struct o_10014390_v405 *)esi);
        t6 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_10014390_v405 *)esi), out_edx);
        g_106631d4 = 0u;
        eax = t6;
    }
E_100143cf:;
    self->f_44 = 0xcu;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100143de:;
E_100143de:;
    if (eax != 0xbu)
    {
        goto L_10014434;
    }
E_100143e3:;
    if (g_106631d4 != 0)
    {
        esi = g_106631d4;
    E_100143ed:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = ((XI_AT(-112) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)((struct o_10014390_v405 *)esi), (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_70.f_0 = (uintptr_t)((struct o_10014390_v405 *)esi);
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_10014390_v405 *)esi), out_edx);
        g_106631d4 = 0u;
    }
E_10014407:;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 1)) = (uint8_t)0u;
    l_64.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 3)) = (uint8_t)0u;
    t10 = l_64.f_0_4;
    self->f_44 = 0xdu;
    self->f_334 = t10;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_10014434:;
E_10014434:;
    if (eax != 0xeu)
    {
        goto L_1001448a;
    }
E_10014439:;
    if (g_106631d4 != 0)
    {
        esi = g_106631d4;
    E_10014443:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = ((XI_AT(-112) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)((struct o_10014390_v405 *)esi), (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_70.f_0 = (uintptr_t)((struct o_10014390_v405 *)esi);
        t14 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_10014390_v405 *)esi), out_edx);
        g_106631d4 = 0u;
        eax = t14;
    }
E_1001445d:;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 1)) = (uint8_t)0u;
    l_64.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 3)) = (uint8_t)0u;
    t15 = l_64.f_0_4;
    self->f_44 = 0xbu;
    self->f_334 = t15;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1001448a:;
E_1001448a:;
    l_70.f_0 = in_ebx;
    if (self->f_50 == 0)
    {
        eax = self->f_50;
        loc_68 = in_ebp;
        loc_6c = in_esi;
        loc_64 = (uintptr_t)self;
        loc_70 = in_ebx;
    }
    else
    {
        eax = self->f_50;
    E_1001449b:;
        if (g_10631f24 == 0)
        {
            loc_68 = in_ebp;
            loc_6c = in_esi;
            loc_64 = (uintptr_t)self;
            loc_70 = in_ebx;
        }
        else
        {
            ecx = g_10631f24;
        E_100144a9:;
            l_74 = (uint32_t)((uint32_t)eax + 0x44u);
            l_78.f_0 = (uintptr_t)(&l_60);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_60), (struct o_10026eb0_1 *)(eax + 68), &pnx_callee_eax, out_edx);
            l_74 = (uintptr_t)((&l_50.a_4[0]));
            l_78.f_0 = 0x42c80000u;
            t16 = *(&l_60.a_4[1]);
            l_7c.f_0 = t16;
            t17 = *(&l_60.a_4[0]);
            l_80.f_0 = t17;
            t18 = l_60.f_0;
            l_84.f_0 = t18;
            *out_eax = t18;
            *out_edx = t17;
            (XI_AT(-136) DiggingTest(g_10631f24, (float *)((&l_50.a_4[0])), t18, t16, (*out_edi), (*out_esi), xi_as_f32((uint32_t)t17), xi_as_f32(0x42c80000u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi, &pnx_callee_esi));
            t19 = 0u;
            t20 = (*out_edx);
            *out_edx = t20;
            (XI_AT(-116) KO_Init((struct o_10179390_0 *)g_10631f24, (*out_edx), (*out_esi), out_ecx, out_edx));
            t21 = 0u;
            t22 = (*out_edx);
            *out_edx = t22;
            {
                pnx_callee_eax = (*out_eax);
                t23 = (VCalibrate2_VCalibrate2_get_member_for_MainFlow_enter_zone_as_client((struct o_10179420_0 *)g_10631f24, &pnx_callee_eax), pnx_callee_eax);
            }
            t24 = (*out_edx);
            l_74 = t23;
            *out_ebx = 1u;
            *out_ebp = (uintptr_t)self;
            t25 = (XI_AT(-120) XiZone_SetTreeState1BC((struct o_1018b5e0_0 *)g_1065cb04, t23, (*out_edi), t24, &pnx_callee_edi, out_edx));
            t26 = (*out_edx);
            *out_edx = t26;
            VCalibrate2_VCalibrate2_store_members_for_MainFlow_enter_zone_as_client((struct o_10179410_0 *)g_10631f24);
            t27 = 0u;
            t28 = (*out_edx);
            *out_edx = t28;
            t29 = (XI_AT(-116) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            t30 = (*out_edx);
            if (t29 == 0)
            {
                eax = t29;
                edx = t30;
                loc_68 = in_ebp;
                loc_6c = in_esi;
                loc_64 = (uintptr_t)self;
                loc_70 = in_ebx;
            }
            else
            {
                eax = t29;
                esi = t29;
            E_1001451b:;
                *out_eax = eax;
                *out_edx = *((uintptr_t *)esi);
                t31 = *((uintptr_t *)esi);
                t32 = XI_CALL_AT(-112, (uintptr_t)(*(uint32_t *)((unsigned char *)t31 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                t33 = (*out_edx);
                l_74 = t32;
                *out_eax = *((uintptr_t *)esi);
                *out_edx = t33;
                t34 = *((uintptr_t *)esi);
                t35 = (struct o_10014390_v539 *)XI_CALL_AT(-116, (uintptr_t)(*(uint32_t *)((unsigned char *)t34 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                t36 = (*out_edx);
                l_78.f_0 = (uintptr_t)t35;
                *out_edx = t36;
                {
                    *out_ecx = g_10631f24;
                    t37 = (XI_AT(-124) MapRectHitCk2_thunk((*out_eax), out_ecx, out_edx, t35, (struct o_100394d0_v48 *)l_74));
                }
                t38 = (*out_edx);
                if (((int32_t)t37) < 0)
                {
                    eax = t37;
                    edx = t38;
                    loc_68 = l_68.f_0;
                    loc_6c = l_6c.f_0;
                    loc_64 = l_64.f_0_4;
                    loc_70 = l_70.f_0;
                }
                else
                {
                    eax = t37;
                    edx = t38;
                E_10014540:;
                    l_74 = eax;
                    l_78.f_0 = 1u;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t39 = ((XI_AT(-124) KO_fn_10178a20(0u, (struct o_10178a20_1 *)g_10631f24, 1u, eax, (*out_edi), (*out_esi), (struct o_10178a20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t40 = (*out_edx);
                    eax = t39;
                    edx = t40;
                    loc_68 = l_68.f_0;
                    loc_6c = l_6c.f_0;
                    loc_64 = l_64.f_0_4;
                    loc_70 = l_70.f_0;
                }
            }
        }
    }
E_1001454d:;
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_9_1;
        edi = in_edi;
        goto L_10014995;
    }
    ecx = g_104568fc;
E_1001455e:;
    if (g_1045697c == 0)
    {
        eax = g_1045697c;
        goto L_100145c2;
    }
    eax = g_1045697c;
E_10014568:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edi = in_edi;
        goto L_10014995;
    }
    eax = (uint32_t)eax - 1u;
E_1001456f:;
    *out_eax = eax;
    t41 = (XI_AT(-116) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    if (t41 == 0)
    {
        eax = t41;
        edi = in_edi;
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        goto L_10014995;
    }
    eax = t41;
    esi = t41;
E_10014583:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)esi);
    t42 = *((uintptr_t *)esi);
    t43 = XI_CALL_AT(-112, (uintptr_t)(*(uint32_t *)((unsigned char *)t42 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t44 = (*out_edx);
    l_74 = t43;
    *out_eax = *((uintptr_t *)esi);
    *out_edx = t44;
    t45 = *((uintptr_t *)esi);
    t46 = (struct o_10014390_v539 *)XI_CALL_AT(-116, (uintptr_t)(*(uint32_t *)((unsigned char *)t45 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t47 = (*out_edx);
    l_78.f_0 = (uintptr_t)t46;
    *out_edx = t47;
    {
        *out_ecx = g_10631f24;
        t48 = (XI_AT(-124) MapRectHitCk2_thunk((*out_eax), out_ecx, out_edx, t46, (struct o_100394d0_v48 *)l_74));
    }
    t49 = (*out_edx);
    if (((int32_t)t48) < 0)
    {
        eax = t48;
        edi = in_edi;
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        goto L_10014995;
    }
    eax = t48;
    edx = t49;
E_100145ac:;
    l_74 = eax;
    l_78.f_0 = 1u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t50 = ((XI_AT(-124) KO_fn_10178a20(0u, (struct o_10178a20_1 *)g_10631f24, 1u, eax, (*out_edi), (*out_esi), (struct o_10178a20_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_70.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = in_edi;
    *out_ebp = l_68.f_0;
    return (uint32_t)t50 & 0xffffff00u;
L_100145c2:;
E_100145c2:;
    l_74 = 0x2acu;
    *out_eax = eax;
    *out_edx = edx;
    t51 = (uint32_t)(XI_AT(-120) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
    t52 = (uint32_t)(*out_edx);
    if (t51 == 0u)
    {
        eax = t51;
    E_100145e1:;
        g_10480af0.a_0[0] = 0u;
    }
    else
    {
        eax = t51;
        edx = t52;
    E_100145d3:;
        *out_eax = eax;
        {
            pnx_callee_esi = (*out_esi);
            t53 = ((XI_AT(-116) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        g_10480af0.a_0[0] = t53;
        eax = t53;
    }
E_100145eb:;
    l_40.f_0_4 = 0u;
    l_74 = (uintptr_t)(&l_40);
    ((struct o_10008020_v122 *)&l_40.p_4)->f_0_4 = 0u;
    l_78.f_0 = (uintptr_t)(&g_1035032c);
    ((struct o_10008020_v122 *)&l_40.p_8)->f_0_4 = 0u;
    l_40.f_0_2 = (uint16_t)1u;
    ((struct o_10008020_v122 *)&l_40.p_c)->f_0_4 = 0u;
    *((uint16_t *)((unsigned char *)&l_40.f_0_4 + 2)) = (uint16_t)1u;
    ((struct o_100013c0_t3 *)&l_40.p_10)->f_0 = 0u;
    ((struct o_10008020_v122 *)&l_40.p_4)->f_0_2 = (uint16_t)1u;
    *((uint16_t *)&l_40.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_40.p_6) = (uint16_t)1u;
    ((struct o_10008020_v122 *)&l_40.p_8)->f_0_2 = (uint16_t)1u;
    *((uint16_t *)&l_40.p_a) = (uint16_t)1u;
    ((struct o_10008020_v122 *)&l_40.p_c)->f_0_2 = (uint16_t)1u;
    *((uint16_t *)&l_40.p_e) = (uint16_t)1u;
    CopyPair_CopyFrom((struct o_100abc20_0 *)(&l_28), (uintptr_t)(&g_1035032c), (struct o_100abc20_2 *)(&l_40), (*out_edi), out_ecx, out_edx);
    l_60.f_0 = 0u;
    *(&l_60.a_4[0]) = 0x3fc90fdbu;
    *(&l_60.a_4[1]) = 0u;
    l_54.f_0 = 0x3f800000u;
    l_50.f_0 = 0u;
    *(&l_50.a_4[0]) = 0xc2c80000u;
    *(&l_50.a_4[1]) = 0u;
    l_44.f_0 = 0x3f800000u;
    t54 = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_40;
    l_50.f_0 = t54;
    t55 = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_44;
    *(&l_50.a_4[0]) = t55;
    l_74 = 0u;
    l_78.f_0 = 4u;
    l_7c.f_0 = 0xcb8u;
    t56 = ((struct o_10002bc0_v2 *)g_103d3cb8)->f_48;
    *(&l_50.a_4[1]) = t56;
    *out_eax = t56;
    *out_edx = t55;
    t57 = ((struct o_10010d20_v747 *)(XI_AT(-128) Mem_AllocFromArea((void *)((struct o_10014390_v650 *)(*out_ecx)), 0xcb8u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t58 = (*out_edx);
    YmTask_fn_100748f0(t57, t58, out_edx);
    t59 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t57 == 0)
    {
        edx = t59;
    E_1001499e:;
        ebp = (uintptr_t)self;
        esi = 0u;
        edi = in_edi;
    }
    else
    {
        esi = (uintptr_t)t57;
    E_100146c3:;
        l_74 = 0u;
        l_78.f_0 = (uintptr_t)(&l_28);
        l_7c.f_0 = (uintptr_t)(&l_60);
        l_80.f_0 = (uintptr_t)(&l_50);
        *out_ebx = 1u;
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_60);
        {
            pnx_callee_eax = (*out_eax);
            t60 = ((XI_AT(-132) CXiDancerActor_Construct((struct o_100ab700_0 *)esi, (uintptr_t)(&l_50), (struct o_10054f80_0 *)(&l_60), &l_28, 0u, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t61 = (*out_edx);
        if (t60 == 0)
        {
            edx = t61;
            ebp = (uintptr_t)self;
            esi = t60;
            edi = in_edi;
        }
        else
        {
            eax = t60;
            esi = t60;
        E_100146e5:;
            l_74 = in_edi;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_10014390_v680 *)esi)->f_0;
            t62 = ((struct o_10014390_v680 *)esi)->f_0;
            t63 = XI_CALL_AT(-116, (uintptr_t)t62->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v680 *)esi), (uintptr_t)0u, 0u);
            t64 = (*out_ecx);
            t65 = (*out_edx);
            l_78.f_0 = t63;
            l_7c.f_0 = (uintptr_t)(&((struct o_10014390_v680 *)esi)->p_34);
            *out_edx = t65;
            fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v680 *)esi)->p_34), (struct o_10026e90_1 *)t63, out_edx);
            t66 = (*out_edx);
            *out_eax = (uintptr_t)((struct o_10014390_v680 *)esi)->f_0;
            *out_edx = t66;
            t67 = ((struct o_10014390_v680 *)esi)->f_0;
            t68 = XI_CALL_AT(-116, (uintptr_t)t67->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v680 *)esi), (uintptr_t)0u, 0u);
            t69 = (*out_ecx);
            t70 = (*out_edx);
            l_78.f_0 = t68;
            l_7c.f_0 = (uintptr_t)(&((struct o_10014390_v680 *)esi)->f_44);
            t71 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v680 *)esi)->f_44), (struct o_10026e90_1 *)t68, out_edx);
            d72 = (double)((struct o_10014390_v680 *)esi)->f_44;
            if ((xi_fsw(d72, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d72, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = (uintptr_t)(&((struct o_10014390_v680 *)esi)->p_34);
                edi = (uintptr_t)(&((struct o_10014390_v680 *)esi)->f_44);
            }
            else
            {
                eax = xi_fsw(d72, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ebx = (uintptr_t)(&((struct o_10014390_v680 *)esi)->p_34);
                edi = (uintptr_t)(&((struct o_10014390_v680 *)esi)->f_44);
            E_10014725:;
                d73 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d73);
            }
        E_1001472f:;
            if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1001473e:;
                d74 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d74);
            }
        E_10014748:;
            d75 = (double)((struct o_10014390_v724 *)esi)->f_48;
            if ((xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_1001475a:;
                d76 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) - ((double)g_10329d2c));
                ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d76);
            }
        E_10014766:;
            d77 = (double)((struct o_10014390_v724 *)esi)->f_48;
            if (!(d77 < ((double)g_10329d28)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d77, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10014776:;
                d78 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) + ((double)g_10329d2c));
                ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d78);
            }
        E_10014782:;
            d79 = (double)((struct o_10014390_v737 *)esi)->f_4c;
            if ((xi_fsw(d79, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d79, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d79, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            E_10014794:;
                d80 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) - ((double)g_10329d2c));
                ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d80);
            }
        E_100147a0:;
            d81 = (double)((struct o_10014390_v737 *)esi)->f_4c;
            if (d81 < ((double)g_10329d28))
            {
            E_100147b0:;
                d82 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) + ((double)g_10329d2c));
                ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d82);
            }
        E_100147bc:;
            l_78.f_0 = ebx;
            ((struct o_10014390_v747 *)esi)->f_e4 = ((struct o_1000f790_1 *)edi)->f_0;
            t83 = ((struct o_1000f790_1 *)edi)->f_4;
            ((struct o_10014390_v747 *)esi)->f_e8 = t83;
            t84 = ((struct o_1000f790_1 *)edi)->f_8;
            ((struct o_10014390_v747 *)esi)->f_ec = t84;
            t85 = ((struct o_1000f790_1 *)edi)->f_c;
            ((struct o_10014390_v747 *)esi)->f_f0 = t85;
            CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_10014390_v747 *)esi), ebx, out_edx);
            l_78.f_0 = ebx;
            ((struct o_10014390_v747 *)esi)->f_e4 = ((struct o_1000f790_1 *)edi)->f_0;
            t86 = ((struct o_1000f790_1 *)edi)->f_4;
            ((struct o_10014390_v747 *)esi)->f_e8 = t86;
            t87 = ((struct o_1000f790_1 *)edi)->f_8;
            ((struct o_10014390_v747 *)esi)->f_ec = t87;
            t88 = ((struct o_1000f790_1 *)edi)->f_c;
            ((struct o_10014390_v747 *)esi)->f_f0 = t88;
            l_7c.f_0 = (uintptr_t)(&((struct o_10014390_v747 *)esi)->p_5c4);
            *out_eax = (uintptr_t)(&((struct o_10014390_v747 *)esi)->p_5c4);
            t89 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v747 *)esi)->p_5c4), (struct o_10026e90_1 *)ebx, out_edx);
            *out_edx = (uintptr_t)((struct o_10014390_v747 *)esi)->f_0;
            t90 = ((struct o_10014390_v747 *)esi)->f_0;
            t91 = XI_CALL_AT(-116, (uintptr_t)t90->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v747 *)esi), (uintptr_t)0u, 0u);
            t92 = (*out_ecx);
            t93 = (*out_edx);
            if (t91 != 0)
            {
                ecx = t92;
                edx = t93;
                ebp = (uintptr_t)self;
            }
            else
            {
                eax = t91;
                ecx = t92;
                edx = t93;
            E_1001482c:;
                l_78.f_0 = edi;
                l_7c.f_0 = (uintptr_t)(&((struct o_10014390_v791 *)esi)->f_61c);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t94 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v791 *)esi)->f_61c), (struct o_10026e90_1 *)edi, out_edx);
                t95 = (*out_ecx);
                t96 = (*out_edx);
                d97 = (double)((struct o_10014390_v791 *)esi)->f_61c;
                if ((xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ecx = t95;
                    edx = t96;
                    ebp = (uintptr_t)(&((struct o_10014390_v791 *)esi)->f_61c);
                }
                else
                {
                    eax = xi_fsw(d97, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ecx = t95;
                    edx = t96;
                    ebp = (uintptr_t)(&((struct o_10014390_v791 *)esi)->f_61c);
                E_1001484e:;
                    d98 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) - ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d98);
                }
            E_1001485a:;
                if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_1001486a:;
                    d99 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d99);
                }
            E_10014876:;
                d100 = (double)((struct o_10014390_v821 *)esi)->f_620;
                if ((xi_fsw(d100, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d100, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d100, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_1001488b:;
                    d101 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)esi)->f_620) - ((double)g_10329d2c));
                    ((struct o_10014390_v821 *)esi)->f_620 = (float)((float)d101);
                }
            E_1001489d:;
                d102 = (double)((struct o_10014390_v821 *)esi)->f_620;
                if (!(d102 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d102, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d102, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100148b0:;
                    d103 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)esi)->f_620) + ((double)g_10329d2c));
                    ((struct o_10014390_v821 *)esi)->f_620 = (float)((float)d103);
                }
            E_100148c2:;
                d104 = (double)((struct o_10014390_v834 *)esi)->f_624;
                if ((xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100148d7:;
                    d105 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)esi)->f_624) - ((double)g_10329d2c));
                    ((struct o_10014390_v834 *)esi)->f_624 = (float)((float)d105);
                }
            E_100148e9:;
                d106 = (double)((struct o_10014390_v834 *)esi)->f_624;
                if (!(d106 < ((double)g_10329d28)))
                {
                    ebp = l_64.f_0_4;
                }
                else
                {
                    ebp = l_64.f_0_4;
                E_10014900:;
                    d107 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)esi)->f_624) + ((double)g_10329d2c));
                    ((struct o_10014390_v834 *)esi)->f_624 = (float)((float)d107);
                }
            }
        E_10014912:;
            l_78.f_0 = ebx;
            l_7c.f_0 = (uintptr_t)(&((struct o_10014390_v844 *)esi)->p_5fc);
            *out_eax = (uintptr_t)(&((struct o_10014390_v844 *)esi)->p_5fc);
            *out_edx = edx;
            t108 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v844 *)esi)->p_5fc), (struct o_10026e90_1 *)ebx, out_edx);
            t109 = (*out_edx);
            ((struct o_10014390_v844 *)esi)->f_608 = 0x3f800000u;
            l_78.f_0 = 4u;
            *out_edx = t109;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-124) glow_tasks_walk((uintptr_t)((struct o_10014390_v844 *)esi), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t110 = (*out_edx);
            edx = t110;
            edi = l_74;
        }
    }
E_10014936:;
    t111 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[0])->f_120_4 & 0xffefffffu;
    t112 = g_10480af0.a_0[0];
    ((struct o_10014390_v863 *)t112)->f_120 = t111;
    ((struct o_10077950_v12 *)g_10480af0.a_0[0])->f_a0 = esi;
    if (g_10358188 == 0u)
    {
        eax = ((uint32_t)t112 & 0xffffff00u) | g_10358188;
    }
    else
    {
        eax = ((uint32_t)t112 & 0xffffff00u) | g_10358188;
    E_10014962:;
        l_74 = esi;
        *out_eax = eax;
        t113 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), (struct o_100814f0_1 *)esi, (*out_edx), out_edx);
        eax = t113;
    }
E_1001496d:;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 2)) = (uint8_t)0x80u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 1)) = (uint8_t)0x80u;
    l_64.f_0_1 = (uint8_t)0x80u;
    *((uint8_t *)((unsigned char *)&l_64.f_0_4 + 3)) = (uint8_t)0x80u;
    t114 = l_64.f_0_4;
    ((struct o_10014390_v874 *)ebp)->f_334 = t114;
    ((struct o_10014390_v874 *)ebp)->f_338 = t114;
    g_1045697c = (uint32_t)((uint32_t)g_1045697c + 1u);
    eax = t114;
    loc_68 = l_68.f_0;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
L_10014995:;
E_10014995:;
    *out_ebx = loc_70;
    *out_esi = loc_6c;
    *out_edi = edi;
    *out_ebp = loc_68;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_28
#undef l_40
#undef l_44
#undef l_50
#undef l_54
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_enter_zone_as_client(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) MainFlow_enter_zone_as_client(((a0) == 0x100143abu ? 1u : (a0) == 0x100143b5u ? 2u : (a0) == 0x100143cfu ? 3u : (a0) == 0x100143deu ? 4u : (a0) == 0x100143e3u ? 5u : (a0) == 0x100143edu ? 6u : (a0) == 0x10014407u ? 7u : (a0) == 0x10014434u ? 8u : (a0) == 0x10014439u ? 9u : (a0) == 0x10014443u ? 10u : (a0) == 0x1001445du ? 11u : (a0) == 0x1001448au ? 12u : (a0) == 0x1001449bu ? 13u : (a0) == 0x100144a9u ? 14u : (a0) == 0x1001451bu ? 15u : (a0) == 0x10014540u ? 16u : (a0) == 0x1001454du ? 17u : (a0) == 0x1001455eu ? 18u : (a0) == 0x10014568u ? 19u : (a0) == 0x1001456fu ? 20u : (a0) == 0x10014583u ? 21u : (a0) == 0x100145acu ? 22u : (a0) == 0x100145c2u ? 23u : (a0) == 0x100145d3u ? 24u : (a0) == 0x100145e1u ? 25u : (a0) == 0x100145ebu ? 26u : (a0) == 0x100146c3u ? 27u : (a0) == 0x100146e5u ? 28u : (a0) == 0x10014725u ? 29u : (a0) == 0x1001472fu ? 30u : (a0) == 0x1001473eu ? 31u : (a0) == 0x10014748u ? 32u : (a0) == 0x1001475au ? 33u : (a0) == 0x10014766u ? 34u : (a0) == 0x10014776u ? 35u : (a0) == 0x10014782u ? 36u : (a0) == 0x10014794u ? 37u : (a0) == 0x100147a0u ? 38u : (a0) == 0x100147b0u ? 39u : (a0) == 0x100147bcu ? 40u : (a0) == 0x1001482cu ? 41u : (a0) == 0x1001484eu ? 42u : (a0) == 0x1001485au ? 43u : (a0) == 0x1001486au ? 44u : (a0) == 0x10014876u ? 45u : (a0) == 0x1001488bu ? 46u : (a0) == 0x1001489du ? 47u : (a0) == 0x100148b0u ? 48u : (a0) == 0x100148c2u ? 49u : (a0) == 0x100148d7u ? 50u : (a0) == 0x100148e9u ? 51u : (a0) == 0x10014900u ? 52u : (a0) == 0x10014912u ? 53u : (a0) == 0x10014936u ? 54u : (a0) == 0x10014962u ? 55u : (a0) == 0x1001496du ? 56u : (a0) == 0x10014995u ? 57u : (a0) == 0x1001499eu ? 58u : 0u), (struct o_10014390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10014390_1 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
