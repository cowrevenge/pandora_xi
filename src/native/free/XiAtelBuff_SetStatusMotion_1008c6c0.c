/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008c6c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_SetStatusMotion_1008c6c0.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30.h"
#include "XiAtelBuff_XiAtelBuff_set_status_timer_10097a80.h"
#include "XiDoorActor_CloseDoor_100ad270.h"
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "XiSkeletonActor_HideWeapon_100d60e0.h"
#include "XiSkeletonActor_IsIdleMotion_100d65b0.h"
#include "XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper_100d5ef0.h"

uintptr_t XiAtelBuff_SetStatusMotion(uint32_t pnx_entry, struct o_1008c6c0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1008c6c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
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
    uint32_t t3;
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
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_1008c6c0_v377 *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c6d4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c6de;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c6eb;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c702;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c711;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c71f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c72d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c735;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c73d;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c804;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c812;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c81c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c820;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c832;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c83e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c84a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c853;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c85a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c86d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c896;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8a8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8b7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8c5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8d2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8dc;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8e5;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c8f7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c916;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c924;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c930;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c93f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c94d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c959;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c968;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c976;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c982;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c98f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c99d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c9a7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c9af;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c9c7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c9d5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008c9dd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca11;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca1f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca2d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca36;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca3f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca44;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca49;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca4e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca5a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca65;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008ca73;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cab1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cada;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cae8;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008caf6;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cafe;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb06;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb0f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb1d;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb35;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb3d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb5d;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb62;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb66;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb6b;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb70;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb7c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb8e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cb9c;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cba6;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cbaa;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cbae;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cbc9;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cbd3;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cbd8;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cc08;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cc10;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cc20;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008cc22;
        default:
            break;
    }
    if (((uint32_t)self->f_120_4 >> 3u) & 1u)
    {
        eax = (uint32_t)self->f_120_4 >> 3u;
        goto L_1008cc22;
    }
    eax = (uint32_t)self->f_120_4 >> 3u;
E_1008c6d4:;
    if (self->f_a0 == 0)
    {
        edx = in_edx;
        goto L_1008c6eb;
    }
    ecx = self->f_a0;
E_1008c6de:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1008cc22;
    }
    edx = t2;
L_1008c6eb:;
E_1008c6eb:;
    if (((uint32_t)arg1 - 1u) > 0x3du)
    {
        goto L_1008c832;
    }
E_1008c702:;
    switch ((uint32_t)arg1 - 1u)
    {
        case 0:
            goto L_1008c804;
        case 5:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            goto L_1008c711;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 53:
            ;
        case 54:
            goto L_1008c832;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008c711:;
E_1008c711:;
    if (self->f_a0 != 0)
    {
        ecx = self->f_a0;
    E_1008c71f:;
        if (self->f_ee != 3u)
        {
            eax = (((uint32_t)arg1 - 1u) & 0xffffff00u) | self->f_ee;
        E_1008c72d:;
            if (((uint8_t)eax) != 4u)
            {
            E_1008c735:;
                if (((uint8_t)eax) != 5u)
                {
                E_1008c73d:;
                    *out_edx = (uintptr_t)(*((struct o_1008c6c0_v377 **)ecx));
                    t6 = *((struct o_1008c6c0_v377 **)ecx);
                    XI_CALL_AT(-12, (uintptr_t)t6->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008c6c0_v377 **)ecx), (uintptr_t)0u, 2u, (uintptr_t)0x30687366u, (uintptr_t)((struct o_1008c6c0_v377 **)ecx));
                    t7 = (*out_edx);
                    t8 = self->f_a0;
                    *out_eax = ((struct o_1008c6c0_t32 *)t8)->f_0;
                    t9 = ((struct o_1008c6c0_t32 *)t8)->f_0;
                    t10 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t9)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 2u, (uintptr_t)0x31687366u, (uintptr_t)t8);
                    t11 = self->f_a0;
                    *out_edx = ((struct o_1008c6c0_t32 *)t11)->f_0;
                    t12 = ((struct o_1008c6c0_t32 *)t11)->f_0;
                    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t12)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 2u, (uintptr_t)0x32687366u, (uintptr_t)t11);
                    t13 = (*out_edx);
                    t14 = self->f_a0;
                    *out_eax = ((struct o_1008c6c0_t32 *)t14)->f_0;
                    t15 = ((struct o_1008c6c0_t32 *)t14)->f_0;
                    t16 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t15)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 2u, (uintptr_t)0x33687366u, (uintptr_t)t14);
                    t17 = self->f_a0;
                    *out_edx = ((struct o_1008c6c0_t32 *)t17)->f_0;
                    t18 = ((struct o_1008c6c0_t32 *)t17)->f_0;
                    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t18)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 2u, (uintptr_t)0x34687366u, (uintptr_t)t17);
                    t19 = (*out_edx);
                    t20 = self->f_a0;
                    *out_eax = ((struct o_1008c6c0_t32 *)t20)->f_0;
                    t21 = ((struct o_1008c6c0_t32 *)t20)->f_0;
                    t22 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t21)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 2u, (uintptr_t)0x35687366u, (uintptr_t)t20);
                    t23 = self->f_a0;
                    *out_edx = ((struct o_1008c6c0_t32 *)t23)->f_0;
                    t24 = ((struct o_1008c6c0_t32 *)t23)->f_0;
                    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t24)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 2u, (uintptr_t)0x36687366u, (uintptr_t)t23);
                    t25 = (*out_edx);
                    t26 = self->f_a0;
                    *out_eax = ((struct o_1008c6c0_t32 *)t26)->f_0;
                    t27 = ((struct o_1008c6c0_t32 *)t26)->f_0;
                    t28 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t27)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t26);
                    t29 = self->f_a0;
                    *out_edx = ((struct o_1008c6c0_t32 *)t29)->f_0;
                    t30 = ((struct o_1008c6c0_t32 *)t29)->f_0;
                    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t30)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t29);
                    t31 = (*out_edx);
                    t32 = self->f_a0;
                    *out_edx = t31;
                    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)((struct o_1008c6c0_t32 *)t32)->f_0)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t32);
                    t33 = (*out_edx);
                    edx = t33;
                }
            }
        }
    }
L_1008c896:;
E_1008c896:;
    if (((uint32_t)self->f_170 - 1u) > 0x3du)
    {
        eax = self->f_170;
        goto L_1008cb5d;
    }
    eax = self->f_170;
    ecx = (uint32_t)self->f_170 - 1u;
E_1008c8a8:;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_1008c98f;
        case 1:
            ;
        case 2:
            edx = 1u;
            goto L_1008cada;
        case 5:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            edx = 2u;
            goto L_1008ca11;
        case 7:
            ;
        case 25:
            ;
        case 28:
            edx = 3u;
            goto L_1008c93f;
        case 8:
            ;
        case 26:
            ;
        case 29:
            ;
        case 45:
            edx = 4u;
            goto L_1008c968;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 27:
            ;
        case 30:
            ;
        case 43:
            goto L_1008cc20;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            edx = 6u;
            goto L_1008c8b7;
        case 33:
            goto L_1008c9c7;
        case 44:
            edx = 8u;
            goto L_1008c916;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 31:
            ;
        case 32:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 53:
            ;
        case 54:
            edx = 9u;
            goto L_1008cb5d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008c804:;
E_1008c804:;
    if (self->f_a0 != 0)
    {
        ecx = self->f_a0;
    E_1008c812:;
        if (self->f_ee == 2u)
        {
            eax = (((uint32_t)arg1 - 1u) & 0xffffff00u) | self->f_ee;
            goto L_1008c820;
        }
        eax = (((uint32_t)arg1 - 1u) & 0xffffff00u) | self->f_ee;
    E_1008c81c:;
        if (((uint8_t)eax) != 7u)
        {
            goto L_1008c896;
        }
    L_1008c820:;
    E_1008c820:;
        *out_edx = *((uintptr_t *)ecx);
        t4 = *((uintptr_t *)ecx);
        XI_CALL_AT(-12, (uintptr_t)((struct o_1008b060_v22 *)t4)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)0x6e6f7462u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u);
        t5 = (*out_edx);
        edx = t5;
    }
    goto L_1008c896;
L_1008c832:;
E_1008c832:;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = edx;
    t34 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, arg1);
    t35 = (*out_edx);
    if (((uint8_t)t34) != 0u)
    {
        eax = t34;
        edx = t35;
        goto L_1008c84a;
    }
    eax = t34;
    edx = t35;
E_1008c83e:;
    *out_eax = eax;
    *out_edx = edx;
    t36 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, arg1);
    t37 = (*out_edx);
    if (((uint8_t)t36) == 0u)
    {
        edx = t37;
        goto L_1008c896;
    }
    eax = t36;
    edx = t37;
L_1008c84a:;
E_1008c84a:;
    if (self->f_ee != 2u)
    {
    E_1008c853:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, (*out_edx), out_ecx, out_edx);
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
E_1008c85a:;
    *out_ebx = 3u;
    *out_eax = eax;
    *out_edx = edx;
    t40 = (XI_AT(-16) XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion((struct o_1009ab30_0 *)self, (*out_eax), out_edx));
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, arg1);
    t43 = (*out_edx);
    if (((uint8_t)t42) == 0u)
    {
        edx = t43;
    }
    else
    {
        eax = t42;
        edx = t43;
    E_1008c86d:;
        *out_eax = eax;
        *out_edx = edx;
        t44 = (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper((void *)self->f_a0, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t45 = (*out_edx);
        *out_edx = t45;
        ((XI_AT(-24) XiSkeletonActor_HideWeapon((struct o_100cb390_0 *)self->f_a0, 2u, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t46 = (*out_edx);
        ((struct o_1008c6c0_t32 *)self->f_a0)->f_b2_1 = (uint8_t)(((struct o_1008c6c0_t32 *)self->f_a0)->f_b2_1 & 0xbfu);
        edx = t46;
    }
    goto L_1008c896;
L_1008c8b7:;
E_1008c8b7:;
    if (self->f_a0 == 0)
    {
        eax = self->f_a0;
        goto L_1008cc20;
    }
    eax = self->f_a0;
E_1008c8c5:;
    if (self->f_ee != 5u)
    {
        goto L_1008cc20;
    }
E_1008c8d2:;
    if (((int8_t)self->f_120_1) >= 0)
    {
        goto L_1008c8f7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_120_1;
E_1008c8dc:;
    if (g_104807f5 == 0u)
    {
        goto L_1008c8f7;
    }
E_1008c8e5:;
    *out_eax = 0u;
    t69 = (XI_AT(-20) XiAtelBuff_XiAtelBuff_set_status_timer((struct o_10097a80_0 *)self, 0u, (*out_edi), (*out_esi), &pnx_callee_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t69 & 0xffffff00u) | 1u;
L_1008c8f7:;
E_1008c8f7:;
    t70 = self->f_184 * 0x3cu;
    *out_eax = t70;
    t71 = (XI_AT(-20) XiAtelBuff_XiAtelBuff_set_status_timer((struct o_10097a80_0 *)self, t70, (*out_edi), (*out_esi), &pnx_callee_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t71 & 0xffffff00u) | 1u;
L_1008c916:;
E_1008c916:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008c924:;
    if (self->f_ee != 3u)
    {
        goto L_1008cc20;
    }
E_1008c930:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t68 = (XI_AT(-20) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)((struct o_1008c6c0_v510 *)ecx), 1u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_100ad1e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t68 & 0xffffff00u) | 1u;
L_1008c93f:;
E_1008c93f:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008c94d:;
    if (self->f_ee != 3u)
    {
        goto L_1008cc20;
    }
E_1008c959:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XI_AT(-20) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)((struct o_1008c6c0_v510 *)ecx), 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_100ad1e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t67 & 0xffffff00u) | 1u;
L_1008c968:;
E_1008c968:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008c976:;
    if (self->f_ee != 3u)
    {
        goto L_1008cc20;
    }
E_1008c982:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t66 = ((XI_AT(-16) XiDoorActor_CloseDoor(0u, (struct o_100ad270_1 *)((struct o_1008c6c0_v542 *)ecx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_100ad270_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t66 & 0xffffff00u) | 1u;
L_1008c98f:;
E_1008c98f:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008c99d:;
    if (self->f_ee == 2u)
    {
        goto L_1008c9af;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
E_1008c9a7:;
    if (((uint8_t)eax) != 7u)
    {
        goto L_1008cc20;
    }
L_1008c9af:;
E_1008c9af:;
    *out_eax = *((uintptr_t *)ecx);
    t64 = *((uintptr_t *)ecx);
    t65 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008b060_v22 *)t64)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)0x626f746eu, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t65 & 0xffffff00u) | 1u;
L_1008c9c7:;
E_1008c9c7:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008c9d5:;
    if (arg1 != 0)
    {
        goto L_1008cc20;
    }
E_1008c9dd:;
    *out_edx = *((uintptr_t *)ecx);
    t58 = *((uintptr_t *)ecx);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v377 *)t58)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 2u, (uintptr_t)0x65746e69u, (uintptr_t)((uintptr_t *)ecx));
    t59 = (*out_edx);
    t60 = self->f_a0;
    *out_eax = ((struct o_1008c6c0_t32 *)t60)->f_0;
    t61 = ((struct o_1008c6c0_t32 *)t60)->f_0;
    t62 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t61)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 2u, (uintptr_t)0x6e6f7465u, (uintptr_t)t60);
    t63 = self->f_a0;
    eax = t62;
    ecx = t63;
    loc_10 = arg1;
    loc_14 = t63;
    loc_18 = 0x656f746eu;
L_1008cc08:;
E_1008cc08:;
    XI_CALL_AT(-12, (uintptr_t)(*((struct o_1008b060_v22 **)ecx))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)loc_18, (uintptr_t)loc_14, (uintptr_t)loc_10);
L_1008cc10:;
E_1008cc10:;
    t82 = self->f_a0;
    *(uintptr_t *)((unsigned char *)t82 + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    eax = t82;
L_1008cc20:;
E_1008cc20:;
L_1008cc22:;
E_1008cc22:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008ca11:;
E_1008ca11:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008ca1f:;
    if (self->f_ee == 3u)
    {
        goto L_1008cc20;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | self->f_ee;
E_1008ca2d:;
    if (((uint8_t)edx) == 4u)
    {
        goto L_1008cc20;
    }
E_1008ca36:;
    if (((uint8_t)edx) == 5u)
    {
        goto L_1008cc20;
    }
E_1008ca3f:;
    if (eax == 6u)
    {
        goto L_1008ca4e;
    }
E_1008ca44:;
    if (eax == 0x32u)
    {
        goto L_1008ca4e;
    }
E_1008ca49:;
    if (eax != 0x38u)
    {
        goto L_1008ca73;
    }
L_1008ca4e:;
E_1008ca4e:;
    if (((uint32_t)self->f_128 & 0x20000000u) == 0u)
    {
        goto L_1008ca73;
    }
E_1008ca5a:;
    *out_eax = eax;
    t51 = (XI_AT(-20) XiSkeletonActor_IsIdleMotion((struct o_100d65b0_0 *)((struct o_1008c6c0_v602 *)ecx), 1u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t51) != 0u)
    {
        goto L_1008ca73;
    }
    eax = t51;
E_1008ca65:;
    self->f_170 = arg1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008ca73:;
E_1008ca73:;
    t52 = self->f_a0;
    t53 = g_1032d498[(int32_t)((uint32_t)self->f_170)];
    *out_eax = t53;
    t54 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)((struct o_1008c6c0_t32 *)t52)->f_0)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t52, (uintptr_t)0u, 3u, (uintptr_t)t53, (uintptr_t)t52, (uintptr_t)0u);
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    if (self->f_a4 == 0)
    {
        eax = t54;
        goto L_1008cc20;
    }
    edi = self->f_a4;
E_1008cab1:;
    t55 = g_1032d498[(int32_t)((uint32_t)self->f_170)];
    *out_eax = self->f_170;
    t56 = self->f_170;
    t57 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v626 *)edi)->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008c6c0_v626 *)edi), (uintptr_t)0u, 3u, (uintptr_t)t55, (uintptr_t)((struct o_1008c6c0_v626 *)edi), (uintptr_t)0u);
    ((struct o_1008c6c0_v626 *)edi)->f_7d8 = 0x20202020u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t57 & 0xffffff00u) | 1u;
L_1008cada:;
E_1008cada:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008cae8:;
    if (self->f_ee == 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
        goto L_1008cc20;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
E_1008caf6:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008cc20;
    }
E_1008cafe:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008cc20;
    }
E_1008cb06:;
    if (self->f_12f_1 & 1u)
    {
        goto L_1008cb35;
    }
E_1008cb0f:;
    if (((uint32_t)self->f_12c_4 >> 0x16u) & 1u)
    {
        edx = (uint32_t)self->f_12c_4 >> 0x16u;
        goto L_1008cb35;
    }
E_1008cb1d:;
    t48 = g_1032d5f0[(int32_t)(((uint32_t)self->f_130 >> 5u) & 3u)];
    edx = t48;
    loc_14 = ecx;
    loc_18 = t48;
L_1008cb3d:;
E_1008cb3d:;
    *out_eax = *((uintptr_t *)ecx);
    t49 = *((uintptr_t *)ecx);
    t50 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008b060_v22 *)t49)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)loc_18, (uintptr_t)loc_14, (uintptr_t)0u);
    *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x7d8, 0xfa4)) = 0x20202020u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t50 & 0xffffff00u) | 1u;
L_1008cb35:;
E_1008cb35:;
    loc_14 = ecx;
    loc_18 = 0x70656473u;
    goto L_1008cb3d;
L_1008cb5d:;
E_1008cb5d:;
    if (eax == 4u)
    {
        goto L_1008cbc9;
    }
E_1008cb62:;
    if (eax == 0)
    {
        goto L_1008cbc9;
    }
E_1008cb66:;
    if (eax == 7u)
    {
        goto L_1008cbc9;
    }
E_1008cb6b:;
    if (eax == 0x21u)
    {
        goto L_1008cbc9;
    }
E_1008cb70:;
    *out_eax = eax;
    t72 = CalcMove_fn_10095680((struct o_10084350_v0 *)self, eax);
    if (((uint8_t)t72) != 0u)
    {
        eax = t72;
        goto L_1008cbc9;
    }
    eax = t72;
E_1008cb7c:;
    t73 = self->f_170;
    *out_eax = eax;
    t74 = CalcMove_fn_100956a0((struct o_10084350_v0 *)self, t73);
    if (((uint8_t)t74) != 0u)
    {
        eax = t74;
        goto L_1008cbc9;
    }
    eax = t74;
E_1008cb8e:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008cb9c:;
    if (self->f_ee == 3u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
        goto L_1008cc20;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ee;
E_1008cba6:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008cc20;
    }
E_1008cbaa:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008cc20;
    }
E_1008cbae:;
    t75 = g_1032d498[(int32_t)((uint32_t)self->f_170)];
    XI_CALL_AT(-12, (uintptr_t)(*((struct o_1008b060_v22 **)ecx))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t75, (uintptr_t)((struct o_1008b060_v22 **)ecx), (uintptr_t)0u);
    goto L_1008cc10;
L_1008cbc9:;
E_1008cbc9:;
    if (self->f_a0 == 0)
    {
        goto L_1008cc20;
    }
    ecx = self->f_a0;
E_1008cbd3:;
    if (arg1 != 0x22u)
    {
        goto L_1008cc20;
    }
E_1008cbd8:;
    *out_edx = *((uintptr_t *)ecx);
    t76 = *((uintptr_t *)ecx);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v377 *)t76)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 2u, (uintptr_t)0x65746e69u, (uintptr_t)((uintptr_t *)ecx));
    t77 = (*out_edx);
    t78 = self->f_a0;
    *out_eax = ((struct o_1008c6c0_t32 *)t78)->f_0;
    t79 = ((struct o_1008c6c0_t32 *)t78)->f_0;
    t80 = XI_CALL_AT(-12, (uintptr_t)((struct o_1008c6c0_v383 *)t79)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t78, (uintptr_t)0u, 2u, (uintptr_t)0x656f746eu, (uintptr_t)t78);
    t81 = self->f_a0;
    eax = t80;
    ecx = t81;
    loc_10 = 0u;
    loc_14 = t81;
    loc_18 = 0x6e6f7465u;
    goto L_1008cc08;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetStatusMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelBuff_SetStatusMotion(((a0) == 0x1008c6d4u ? 1u : (a0) == 0x1008c6deu ? 2u : (a0) == 0x1008c6ebu ? 3u : (a0) == 0x1008c702u ? 4u : (a0) == 0x1008c711u ? 5u : (a0) == 0x1008c71fu ? 6u : (a0) == 0x1008c72du ? 7u : (a0) == 0x1008c735u ? 8u : (a0) == 0x1008c73du ? 9u : (a0) == 0x1008c804u ? 10u : (a0) == 0x1008c812u ? 11u : (a0) == 0x1008c81cu ? 12u : (a0) == 0x1008c820u ? 13u : (a0) == 0x1008c832u ? 14u : (a0) == 0x1008c83eu ? 15u : (a0) == 0x1008c84au ? 16u : (a0) == 0x1008c853u ? 17u : (a0) == 0x1008c85au ? 18u : (a0) == 0x1008c86du ? 19u : (a0) == 0x1008c896u ? 20u : (a0) == 0x1008c8a8u ? 21u : (a0) == 0x1008c8b7u ? 22u : (a0) == 0x1008c8c5u ? 23u : (a0) == 0x1008c8d2u ? 24u : (a0) == 0x1008c8dcu ? 25u : (a0) == 0x1008c8e5u ? 26u : (a0) == 0x1008c8f7u ? 27u : (a0) == 0x1008c916u ? 28u : (a0) == 0x1008c924u ? 29u : (a0) == 0x1008c930u ? 30u : (a0) == 0x1008c93fu ? 31u : (a0) == 0x1008c94du ? 32u : (a0) == 0x1008c959u ? 33u : (a0) == 0x1008c968u ? 34u : (a0) == 0x1008c976u ? 35u : (a0) == 0x1008c982u ? 36u : (a0) == 0x1008c98fu ? 37u : (a0) == 0x1008c99du ? 38u : (a0) == 0x1008c9a7u ? 39u : (a0) == 0x1008c9afu ? 40u : (a0) == 0x1008c9c7u ? 41u : (a0) == 0x1008c9d5u ? 42u : (a0) == 0x1008c9ddu ? 43u : (a0) == 0x1008ca11u ? 44u : (a0) == 0x1008ca1fu ? 45u : (a0) == 0x1008ca2du ? 46u : (a0) == 0x1008ca36u ? 47u : (a0) == 0x1008ca3fu ? 48u : (a0) == 0x1008ca44u ? 49u : (a0) == 0x1008ca49u ? 50u : (a0) == 0x1008ca4eu ? 51u : (a0) == 0x1008ca5au ? 52u : (a0) == 0x1008ca65u ? 53u : (a0) == 0x1008ca73u ? 54u : (a0) == 0x1008cab1u ? 55u : (a0) == 0x1008cadau ? 56u : (a0) == 0x1008cae8u ? 57u : (a0) == 0x1008caf6u ? 58u : (a0) == 0x1008cafeu ? 59u : (a0) == 0x1008cb06u ? 60u : (a0) == 0x1008cb0fu ? 61u : (a0) == 0x1008cb1du ? 62u : (a0) == 0x1008cb35u ? 63u : (a0) == 0x1008cb3du ? 64u : (a0) == 0x1008cb5du ? 65u : (a0) == 0x1008cb62u ? 66u : (a0) == 0x1008cb66u ? 67u : (a0) == 0x1008cb6bu ? 68u : (a0) == 0x1008cb70u ? 69u : (a0) == 0x1008cb7cu ? 70u : (a0) == 0x1008cb8eu ? 71u : (a0) == 0x1008cb9cu ? 72u : (a0) == 0x1008cba6u ? 73u : (a0) == 0x1008cbaau ? 74u : (a0) == 0x1008cbaeu ? 75u : (a0) == 0x1008cbc9u ? 76u : (a0) == 0x1008cbd3u ? 77u : (a0) == 0x1008cbd8u ? 78u : (a0) == 0x1008cc08u ? 79u : (a0) == 0x1008cc10u ? 80u : (a0) == 0x1008cc20u ? 81u : (a0) == 0x1008cc22u ? 82u : 0u), (struct o_1008c6c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1008c6c0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
