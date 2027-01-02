/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba190 */
#define XI_TYPED
#include "XiEvent_CodeStringMulti_100ba190.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeStringMulti(uint32_t pnx_entry, struct o_100ba190_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100ba190_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint8_t *)(uintptr_t)(xi_my + (-112)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint8_t *)(uintptr_t)(xi_my + (-48)))
#else
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10008020_v122 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6146 l_84;
    uint32_t l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    uint8_t l_70;
    uint32_t l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    uint8_t l_30;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_84;
    uint32_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1005ed30_1 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_1005ed30_1 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100ba190_v1146 *t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_100ba190_v1146 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    struct o_100ba190_v986 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba1bb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba1c2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba1d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba1d9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba1e9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba1ee;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba1f0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba238;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba24a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba24f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba25d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba262;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba264;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba2b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba2c4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba2c9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba2d7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba2dc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba2de;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba326;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba32c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba350;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba365;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            loc_98 = l_98.f_0_4;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba36d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba37f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba38a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            loc_84 = l_84.f_0;
            goto E_100ba399;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            loc_84 = l_84.f_0;
            goto E_100ba3a4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba3b2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba3b7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba3b9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba423;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba435;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba43a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba449;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba454;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba462;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            loc_84 = l_84.f_0;
            goto E_100ba468;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba483;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba491;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba496;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba498;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba4be;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba4e7;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba4fc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebx = l_9c.f_0;
            loc_98 = l_98.f_0_4;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba504;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba514;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba519;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba51b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba564;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba576;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            in_ebx = l_9c.f_0;
            *out_ebp = l_a0.f_0;
            *out_ebx = l_9c.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba57b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba5b4;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba5b9;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba5bb;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            in_ebp = l_a0.f_0;
            *out_ebp = l_a0.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba5f9;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba646;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6b0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6b3;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6bb;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6c5;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6c9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6d5;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6df;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6e3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6e8;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6ec;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6f3;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba6fb;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba705;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba709;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba715;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba71f;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba723;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba728;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba72c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_a8.f_0;
            in_esi = l_a4.f_0;
            *out_edi = l_a8.f_0;
            *out_esi = l_a4.f_0;
            goto E_100ba741;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7b0;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7b3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7bb;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7c5;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7c9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7d5;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7df;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7e3;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7e8;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7ec;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba7ee;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            goto E_100ba7fc;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba807;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba80f;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba819;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba81d;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba829;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba833;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba837;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba83c;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_ac = l_ac.f_0;
            goto E_100ba840;
        default:
            break;
    }
    l_9c.f_0 = in_ebx;
    l_a0.f_0 = in_ebp;
    l_a4.f_0 = in_esi;
    l_a8.f_0 = in_edi;
    t1 = ((struct o_100ba190_v877 *)self->f_20)->a_1[self->f_256];
    if ((uint32_t)t1 > 0x10u)
    {
        loc_9c = in_ebx;
        loc_a0 = in_ebp;
        loc_a4 = in_esi;
        loc_a8 = in_edi;
        goto L_100ba7fc;
    }
    eax = t1;
    edx = t1;
E_100ba1bb:;
    switch ((uint32_t)eax)
    {
        case 10:
            goto L_100ba1c2;
        case 0:
            goto L_100ba1d4;
        case 11:
            goto L_100ba238;
        case 1:
            goto L_100ba24a;
        case 12:
            goto L_100ba2b2;
        case 2:
            goto L_100ba2c4;
        case 13:
            goto L_100ba350;
        case 3:
            goto L_100ba365;
        case 14:
            goto L_100ba423;
        case 4:
            goto L_100ba435;
        case 15:
            goto L_100ba4e7;
        case 5:
            goto L_100ba4fc;
        case 16:
            goto L_100ba564;
        case 6:
            goto L_100ba576;
        case 7:
            goto L_100ba5f9;
        case 8:
            goto L_100ba646;
        case 9:
            goto L_100ba741;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100ba1c2:;
E_100ba1c2:;
    l_ac.f_0 = 8u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t102 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    ebp = 0xau;
    edi = t102;
L_100ba1d9:;
E_100ba1d9:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t104 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t105 = (*out_edx);
    if (((uint16_t)edi) == 0u)
    {
        eax = t104;
        edx = t105;
        ebx = t104;
    }
    else
    {
        eax = t104;
        edx = t105;
        ebx = t104;
    E_100ba1e9:;
        if (((int16_t)edi) <= ((int16_t)ebx))
        {
        E_100ba1ee:;
            ebx = 0u;
        }
    }
E_100ba1f0:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t106 = self->f_256;
    t107 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t108 = (*out_edx);
    self->f_256 = (uint16_t)((uint16_t)t107);
    t109 = (uint32_t)((int16_t)((uint32_t)ebx * 2u));
    l_ac.f_0 = t109;
    *out_eax = (uint32_t)ebx * 2u;
    *out_edx = t108;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t110 = ((XI_AT(-176) XiEvent_getwork(t109, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t111 = (*out_edx);
    l_ac.f_0 = t110;
    l_b0.f_0 = 4u;
    self->f_256 = (uint16_t)((uint16_t)t106);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-180) XiEvent_setwork(4u, t110, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_100ba1d4:;
E_100ba1d4:;
    ebp = 8u;
    edi = 0u;
    goto L_100ba1d9;
L_100ba238:;
E_100ba238:;
    l_ac.f_0 = 8u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t91 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
    ebp = 0xau;
    edi = t91;
L_100ba24f:;
E_100ba24f:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t93 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t94 = (*out_edx);
    if (((uint16_t)edi) == 0u)
    {
        eax = t93;
        edx = t94;
    }
    else
    {
        eax = t93;
        edx = t94;
    E_100ba25d:;
        if (((int16_t)edi) <= ((int16_t)eax))
        {
        E_100ba262:;
            eax = 0u;
        }
    }
E_100ba264:;
    l_ac.f_0 = 2u;
    *out_eax = (uint32_t)eax << 4u;
    t95 = self->f_256;
    t96 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t97 = self->f_20;
    self->f_256 = (uint16_t)((uint16_t)t96);
    t98 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)t97 + (((uint16_t)t96 + (int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u)))))));
    l_94.f_0 = t98;
    t99 = *(uint32_t *)&((struct o_100ba190_v877 *)t97)->a_4[((uint16_t)t96 + (int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u))))];
    l_90.f_0 = t99;
    t100 = *(uint32_t *)&((struct o_100ba190_v877 *)t97)->a_8[((uint16_t)t96 + (int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u))))];
    l_8c.f_0 = t100;
    t101 = *(uint32_t *)&((struct o_100ba190_v877 *)t97)->a_c[((uint16_t)t96 + (int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u))))];
    self->f_256 = (uint16_t)((uint16_t)t95);
    edx = t101;
L_100ba4be:;
E_100ba4be:;
    l_88.f_0 = edx;
    l_ac.f_0 = (uintptr_t)(&l_94);
    l_b0.f_0 = 4u;
    *((uint8_t *)((unsigned char *)&l_88.f_0 + 3)) = (uint8_t)0u;
    {
        *out_ecx = (uintptr_t)self;
        XiEvent_set_work_wrapper(4u, (uintptr_t)(&l_94), (struct o_100af7e0_2 *)(*out_eax), out_ecx, out_edx);
    }
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_100ba24a:;
E_100ba24a:;
    ebp = 8u;
    edi = 0u;
    goto L_100ba24f;
L_100ba2b2:;
E_100ba2b2:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t83 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
    ebp = 8u;
    edi = t83;
L_100ba2c9:;
E_100ba2c9:;
    l_ac.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t85 = ((XI_AT(-176) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t86 = (*out_edx);
    if (((uint16_t)edi) == 0u)
    {
        eax = t85;
        edx = t86;
        goto L_100ba326;
    }
    eax = t85;
    edx = t86;
E_100ba2d7:;
    if (((int16_t)edi) > ((int16_t)eax))
    {
        goto L_100ba326;
    }
E_100ba2dc:;
    eax = 0u;
L_100ba2de:;
E_100ba2de:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    t87 = self->f_256;
    t88 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t89 = (uintptr_t)(((unsigned char *)(self->f_20) + ((uint16_t)t88)));
    g_104897f8[(int32_t)((uint32_t)((int16_t)eax))] = (struct o_100ba190_v986 *)t89;
    t90 = self->f_1c;
    self->f_256 = (uint16_t)((uint16_t)t87);
    g_104896e8[(int32_t)((uint32_t)((int16_t)eax))] = t90;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)ebp) + self->f_256));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_100ba2c4:;
E_100ba2c4:;
    ebp = 6u;
    edi = 0u;
    goto L_100ba2c9;
L_100ba326:;
E_100ba326:;
    if (((int16_t)eax) < 64)
    {
        goto L_100ba2de;
    }
E_100ba32c:;
    l_ac.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_b0.f_0 = (uintptr_t)(&g_1035d388);
    ErrorReport_NoOpVarargsA();
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_100ba350:;
E_100ba350:;
    l_ac.f_0 = 8u;
    l_98.f_0_4 = 0xau;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t66 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
    edi = t66;
    loc_98 = 0xau;
L_100ba36d:;
E_100ba36d:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t68 = ((XI_AT(-176) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (((int16_t)t68) < 64)
    {
        eax = (uint32_t)((int16_t)t68);
        edx = t70;
        goto L_100ba38a;
    }
    eax = (uint32_t)((int16_t)t68);
    ecx = t69;
    edx = t70;
E_100ba37f:;
    l_ac.f_0 = eax;
    l_b0.f_0 = (uintptr_t)(&g_1035d364);
L_100ba468:;
E_100ba468:;
    ErrorReport_NoOpVarargsA();
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = l_a8.f_0;
    *out_ebp = l_a0.f_0;
    return;
L_100ba365:;
E_100ba365:;
    l_98.f_0_4 = 8u;
    edi = 0u;
    loc_98 = 8u;
    goto L_100ba36d;
L_100ba38a:;
E_100ba38a:;
    l_84.f_0 = eax;
    if (g_104897f8[(int32_t)((uint32_t)eax)] != 0)
    {
        loc_84 = eax;
        goto L_100ba3a4;
    }
    ecx = (uintptr_t)g_104897f8[(int32_t)((uint32_t)eax)];
E_100ba399:;
    l_ac.f_0 = eax;
    l_b0.f_0 = (uintptr_t)(&g_1035d340);
    goto L_100ba468;
L_100ba3a4:;
E_100ba3a4:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t71 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((uint16_t)edi) == 0u)
    {
        eax = t71;
    }
    else
    {
        eax = t71;
    E_100ba3b2:;
        if (((int16_t)edi) <= ((int16_t)eax))
        {
        E_100ba3b7:;
            eax = 0u;
        }
    }
E_100ba3b9:;
    t72 = l_84.f_0;
    t73 = self->f_1c;
    t74 = self->f_256;
    t75 = self->f_20;
    self->f_256 = (uint16_t)0u;
    t76 = g_104897f8[(int32_t)((uint32_t)t72)];
    self->f_20 = (uintptr_t)t76;
    t77 = g_104896e8[(int32_t)((uint32_t)t72)];
    self->f_1c = t77;
    t78 = (uint32_t)((int16_t)((uint32_t)eax * 2u));
    l_ac.f_0 = t78;
    *out_eax = t78;
    *out_edx = (uint32_t)eax * 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t79 = ((XI_AT(-176) XiEvent_getwork(t78, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t80 = (*out_edx);
    l_ac.f_0 = t79;
    l_b0.f_0 = 4u;
    self->f_1c = t73;
    self->f_256 = (uint16_t)((uint16_t)t74);
    self->f_20 = t75;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-180) XiEvent_setwork(4u, t79, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t81 = (*out_ecx);
    t82 = l_a8.f_0;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + l_98.f_0_2));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = t82;
    *out_ebp = l_a0.f_0;
    return;
L_100ba423:;
E_100ba423:;
    l_ac.f_0 = 8u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t57 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    ebp = 0xau;
    edi = t57;
L_100ba43a:;
E_100ba43a:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t59 = ((XI_AT(-176) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if (((int16_t)t59) < 64)
    {
        eax = t59;
        ecx = t60;
        edx = t61;
        goto L_100ba454;
    }
    eax = t59;
    ecx = t60;
E_100ba449:;
    l_ac.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_b0.f_0 = (uintptr_t)(&g_1035d31c);
    edx = (uint32_t)((int16_t)eax);
    goto L_100ba468;
L_100ba435:;
E_100ba435:;
    ebp = 8u;
    edi = 0u;
    goto L_100ba43a;
L_100ba454:;
E_100ba454:;
    if (g_104897f8[(int32_t)((uint32_t)((int16_t)eax))] != 0)
    {
        ebx = (uint32_t)((int16_t)eax);
        eax = (uintptr_t)g_104897f8[(int32_t)((uint32_t)((int16_t)eax))];
        goto L_100ba483;
    }
    ebx = (uint32_t)((int16_t)eax);
    eax = (uintptr_t)g_104897f8[(int32_t)((uint32_t)((int16_t)eax))];
E_100ba462:;
    l_ac.f_0 = ebx;
    l_b0.f_0 = (uintptr_t)(&g_1035d2f8);
    goto L_100ba468;
L_100ba483:;
E_100ba483:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t62 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((uint16_t)edi) == 0u)
    {
        eax = t62;
    }
    else
    {
        eax = t62;
    E_100ba491:;
        if (((int16_t)edi) <= ((int16_t)eax))
        {
        E_100ba496:;
            eax = 0u;
        }
    }
E_100ba498:;
    t63 = *(uint32_t *)&g_104897f8[(int32_t)((uint32_t)ebx)]->a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u)))];
    l_94.f_0 = t63;
    t64 = *(uint32_t *)&g_104897f8[(int32_t)((uint32_t)ebx)]->a_4[(int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u)))];
    l_90.f_0 = t64;
    t65 = *(uint32_t *)&g_104897f8[(int32_t)((uint32_t)ebx)]->a_8[(int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u)))];
    l_8c.f_0 = t65;
    edx = *(uint32_t *)&g_104897f8[(int32_t)((uint32_t)ebx)]->a_c[(int32_t)((uint32_t)((int16_t)((uint32_t)eax << 4u)))];
    goto L_100ba4be;
L_100ba4e7:;
E_100ba4e7:;
    l_ac.f_0 = 8u;
    l_98.f_0_4 = 0xau;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t47 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    edi = t47;
    loc_98 = 0xau;
L_100ba504:;
E_100ba504:;
    l_ac.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t49 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    if (((uint16_t)edi) == 0u)
    {
        eax = t49;
        edx = t50;
        ebx = t49;
    }
    else
    {
        eax = t49;
        edx = t50;
        ebx = t49;
    E_100ba514:;
        if (((int16_t)edi) <= ((int16_t)ebx))
        {
        E_100ba519:;
            ebx = 0u;
        }
    }
E_100ba51b:;
    l_ac.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t51 = ((XI_AT(-176) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_edx);
    l_ac.f_0 = 2u;
    t53 = self->f_256;
    t54 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    l_ac.f_0 = t51;
    t55 = (uint32_t)((int16_t)((uint32_t)ebx * 2u));
    l_b0.f_0 = t55;
    self->f_256 = (uint16_t)((uint16_t)t54);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-180) XiEvent_setwork((uint32_t)t55, t51, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t56 = l_a8.f_0;
    self->f_256 = (uint16_t)((uint16_t)(l_98.f_0_4 + (((uint32_t)in_ebp & 0xffff0000u) | t53)));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = t56;
    *out_ebp = l_a0.f_0;
    return;
L_100ba4fc:;
E_100ba4fc:;
    l_98.f_0_4 = 8u;
    edi = 0u;
    loc_98 = 8u;
    goto L_100ba504;
L_100ba564:;
E_100ba564:;
    l_ac.f_0 = 8u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t34 = ((XI_AT(-176) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    ebx = 0xau;
    edi = t34;
L_100ba57b:;
E_100ba57b:;
    l_ac.f_0 = 4u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t36 = (XiEvent_XiEvent_get_work_wrapper(4u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100ba190_v1146 *)pnx_callee_eax));
    }
    l_ac.f_0 = 6u;
    l_94.f_0 = t36->f_0;
    t37 = t36->f_4;
    l_90.f_0 = t37;
    t38 = t36->f_8;
    l_8c.f_0 = t38;
    t39 = t36->f_c;
    l_88.f_0 = t39;
    *((uint8_t *)((unsigned char *)&l_88.f_0 + 3)) = (uint8_t)0u;
    *out_edx = t39;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t40 = ((XI_AT(-176) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    if (((uint16_t)edi) == 0u)
    {
        eax = t40;
        edx = t41;
        ebp = t40;
    }
    else
    {
        eax = t40;
        edx = t41;
        ebp = t40;
    E_100ba5b4:;
        if (((int16_t)edi) <= ((int16_t)ebp))
        {
        E_100ba5b9:;
            ebp = 0u;
        }
    }
E_100ba5bb:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t42 = self->f_256;
    t43 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t44 = (*out_edx);
    self->f_256 = (uint16_t)((uint16_t)t43);
    l_ac.f_0 = (uintptr_t)(&l_94);
    t45 = (uint32_t)((int16_t)((uint32_t)ebp << 4u));
    l_b0.f_0 = t45;
    {
        *out_ecx = (uintptr_t)self;
        XiEvent_set_work_wrapper((uint32_t)t45, (uintptr_t)(&l_94), (struct o_100af7e0_2 *)(*out_eax), out_ecx, out_edx);
    }
    t46 = l_a8.f_0;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)ebx + (((uint32_t)edi & 0xffff0000u) | t42)));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = t46;
    *out_ebp = l_a0.f_0;
    return;
L_100ba576:;
E_100ba576:;
    ebx = 8u;
    edi = 0u;
    goto L_100ba57b;
L_100ba5f9:;
E_100ba5f9:;
    l_ac.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t26 = ((XI_AT(-176) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    l_ac.f_0 = 2u;
    t28 = self->f_256;
    t29 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t30 = (uint32_t)((int16_t)((uint32_t)t26 * 2u));
    l_ac.f_0 = t30;
    self->f_256 = (uint16_t)((uint16_t)t29);
    *out_edx = t30;
    t31 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, t30, &pnx_callee_eax), pnx_callee_eax);
    t32 = (uint32_t)(*out_edx);
    self->f_256 = (uint16_t)((uint16_t)t28);
    t33 = (((uint32_t)in_ebx & 0xffff0000u) | t28) + 6u;
    l_ac.f_0 = t33;
    l_b0.f_0 = t31;
    XiEvent_XiEvent_log_printf((struct o_100b0510_0 *)self, t31, t33, t31);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100ba646:;
E_100ba646:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t14 = (XiEvent_XiEvent_get_work_wrapper(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1005ed30_1 *)pnx_callee_eax));
    }
    l_40 = t14->f_0;
    t15 = t14->f_4;
    l_3c.f_0 = t15;
    t16 = ((uint32_t)in_ebp & 0xffff0000u) | self->f_256;
    t17 = t14->f_8;
    l_38.f_0 = t17;
    t18 = t14->f_c;
    l_34.f_0 = t18;
    t19 = self->f_20;
    l_30 = (uint8_t)0u;
    l_70 = (uint8_t)0u;
    t20 = *(uint32_t *)&((struct o_100ba190_v877 *)t19)->a_5[(uint16_t)t16];
    l_80 = t20;
    t21 = *(uint32_t *)&((struct o_100ba190_v877 *)t19)->a_9[(uint16_t)t16];
    l_7c.f_0 = t21;
    t22 = *(uint32_t *)&((struct o_100ba190_v877 *)t19)->a_d[(uint16_t)t16];
    l_78.f_0 = t22;
    t23 = *(uint32_t *)&((struct o_100ba190_v877 *)t19)->a_11[(uint16_t)t16];
    l_74.f_0 = t23;
    if ((((struct o_100ba190_v877 *)t19)->a_4[(uint16_t)t16] & 0xfu) == 0u)
    {
        ecx = t22;
        edx = t23;
        ebp = t16;
        goto L_100ba6f3;
    }
    eax = ((struct o_100ba190_v877 *)t19)->a_4[(uint16_t)t16] & 0xfu;
    ecx = t22;
    edx = t23;
    ebp = t16;
E_100ba6b0:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100ba6ec;
    }
E_100ba6b3:;
    eax = (uintptr_t)(&l_40);
    ebx = in_ebx;
    edi = (uintptr_t)(&l_80);
L_100ba6bb:;
E_100ba6bb:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)edi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)edi));
        goto L_100ba6e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)edi));
E_100ba6c5:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100ba6df;
    }
E_100ba6c9:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)edi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)edi)->f_1;
        goto L_100ba6e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
E_100ba6d5:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_100ba6bb;
    }
L_100ba6df:;
E_100ba6df:;
    eax = 0u;
L_100ba6e8:;
E_100ba6e8:;
    if (eax != 0)
    {
        goto L_100ba72c;
    }
L_100ba6ec:;
E_100ba6ec:;
    l_ac.f_0 = 0x15u;
    loc_ac = 0x15u;
L_100ba7ee:;
E_100ba7ee:;
    *out_eax = eax;
    t25 = (XiEvent_eventgetcode((struct o_100afa90_0 *)self, loc_ac, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)t25);
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
    loc_a4 = l_a4.f_0;
    loc_a8 = l_a8.f_0;
L_100ba7fc:;
E_100ba7fc:;
    *out_ebx = loc_9c;
    *out_esi = loc_a4;
    *out_edi = loc_a8;
    *out_ebp = loc_a0;
    return;
L_100ba6e3:;
E_100ba6e3:;
    eax = ((-cf) + 1u) - cf;
    goto L_100ba6e8;
L_100ba6f3:;
E_100ba6f3:;
    eax = (uintptr_t)(&l_40);
    ebx = in_ebx;
    edi = (uintptr_t)(&l_80);
L_100ba6fb:;
E_100ba6fb:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)edi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)edi));
        goto L_100ba723;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)edi));
E_100ba705:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100ba71f;
    }
E_100ba709:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)edi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)edi)->f_1;
        goto L_100ba723;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
E_100ba715:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_100ba6fb;
    }
L_100ba71f:;
E_100ba71f:;
    eax = 0u;
L_100ba728:;
E_100ba728:;
    if (eax != 0)
    {
        goto L_100ba6ec;
    }
L_100ba72c:;
E_100ba72c:;
    t24 = l_a8.f_0;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)ebp + 0x17u));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = t24;
    *out_ebp = l_a0.f_0;
    return;
L_100ba723:;
E_100ba723:;
    eax = ((-cf) + 1u) - cf;
    goto L_100ba728;
L_100ba741:;
E_100ba741:;
    l_ac.f_0 = 2u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = (XiEvent_XiEvent_get_work_wrapper(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1005ed30_1 *)pnx_callee_eax));
    }
    l_80 = t3->f_0;
    t4 = t3->f_4;
    l_7c.f_0 = t4;
    t5 = t3->f_8;
    l_78.f_0 = t5;
    l_ac.f_0 = 4u;
    t6 = t3->f_c;
    l_74.f_0 = t6;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t7 = (XiEvent_XiEvent_get_work_wrapper(4u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100ba190_v1146 *)pnx_callee_eax));
    }
    l_40 = t7->f_0;
    t8 = t7->f_4;
    l_3c.f_0 = t8;
    t9 = ((uint32_t)in_ebp & 0xffff0000u) | self->f_256;
    t10 = t7->f_8;
    l_38.f_0 = t10;
    t11 = t7->f_c;
    l_34.f_0 = t11;
    t12 = self->f_20;
    l_70 = (uint8_t)0u;
    l_30 = (uint8_t)0u;
    if ((((struct o_100ba190_v877 *)t12)->a_6[(uint16_t)t9] & 0xfu) == 0u)
    {
        ecx = t12;
        edx = t11;
        ebp = t9;
        goto L_100ba807;
    }
    eax = ((struct o_100ba190_v877 *)t12)->a_6[(uint16_t)t9] & 0xfu;
    ecx = t12;
    edx = t11;
    ebp = t9;
E_100ba7b0:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100ba7ec;
    }
E_100ba7b3:;
    eax = (uintptr_t)(&l_80);
    ebx = in_ebx;
    edi = (uintptr_t)(&l_40);
L_100ba7bb:;
E_100ba7bb:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)edi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)edi));
        goto L_100ba7e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)edi));
E_100ba7c5:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100ba7df;
    }
E_100ba7c9:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)edi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)edi)->f_1;
        goto L_100ba7e3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
E_100ba7d5:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_100ba7bb;
    }
L_100ba7df:;
E_100ba7df:;
    eax = 0u;
L_100ba7e8:;
E_100ba7e8:;
    if (eax != 0)
    {
        goto L_100ba840;
    }
L_100ba7ec:;
E_100ba7ec:;
    l_ac.f_0 = 7u;
    loc_ac = 7u;
    goto L_100ba7ee;
L_100ba7e3:;
E_100ba7e3:;
    eax = ((-cf) + 1u) - cf;
    goto L_100ba7e8;
L_100ba807:;
E_100ba807:;
    eax = (uintptr_t)(&l_80);
    ebx = in_ebx;
    edi = (uintptr_t)(&l_40);
L_100ba80f:;
E_100ba80f:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)edi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)edi));
        goto L_100ba837;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)edi));
E_100ba819:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100ba833;
    }
E_100ba81d:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)edi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)edi)->f_1;
        goto L_100ba837;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)edi)->f_1;
E_100ba829:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        edi = (uint32_t)edi + 2u;
        goto L_100ba80f;
    }
L_100ba833:;
E_100ba833:;
    eax = 0u;
L_100ba83c:;
E_100ba83c:;
    if (eax != 0)
    {
        goto L_100ba7ec;
    }
L_100ba840:;
E_100ba840:;
    t13 = l_a8.f_0;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)ebp + 9u));
    *out_ebx = l_9c.f_0;
    *out_esi = l_a4.f_0;
    *out_edi = t13;
    *out_ebp = l_a0.f_0;
    return;
L_100ba837:;
E_100ba837:;
    eax = ((-cf) + 1u) - cf;
    goto L_100ba83c;
    return;
}

#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeStringMulti(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) XiEvent_CodeStringMulti(((a0) == 0x100ba1bbu ? 1u : (a0) == 0x100ba1c2u ? 2u : (a0) == 0x100ba1d4u ? 3u : (a0) == 0x100ba1d9u ? 4u : (a0) == 0x100ba1e9u ? 5u : (a0) == 0x100ba1eeu ? 6u : (a0) == 0x100ba1f0u ? 7u : (a0) == 0x100ba238u ? 8u : (a0) == 0x100ba24au ? 9u : (a0) == 0x100ba24fu ? 10u : (a0) == 0x100ba25du ? 11u : (a0) == 0x100ba262u ? 12u : (a0) == 0x100ba264u ? 13u : (a0) == 0x100ba2b2u ? 14u : (a0) == 0x100ba2c4u ? 15u : (a0) == 0x100ba2c9u ? 16u : (a0) == 0x100ba2d7u ? 17u : (a0) == 0x100ba2dcu ? 18u : (a0) == 0x100ba2deu ? 19u : (a0) == 0x100ba326u ? 20u : (a0) == 0x100ba32cu ? 21u : (a0) == 0x100ba350u ? 22u : (a0) == 0x100ba365u ? 23u : (a0) == 0x100ba36du ? 24u : (a0) == 0x100ba37fu ? 25u : (a0) == 0x100ba38au ? 26u : (a0) == 0x100ba399u ? 27u : (a0) == 0x100ba3a4u ? 28u : (a0) == 0x100ba3b2u ? 29u : (a0) == 0x100ba3b7u ? 30u : (a0) == 0x100ba3b9u ? 31u : (a0) == 0x100ba423u ? 32u : (a0) == 0x100ba435u ? 33u : (a0) == 0x100ba43au ? 34u : (a0) == 0x100ba449u ? 35u : (a0) == 0x100ba454u ? 36u : (a0) == 0x100ba462u ? 37u : (a0) == 0x100ba468u ? 38u : (a0) == 0x100ba483u ? 39u : (a0) == 0x100ba491u ? 40u : (a0) == 0x100ba496u ? 41u : (a0) == 0x100ba498u ? 42u : (a0) == 0x100ba4beu ? 43u : (a0) == 0x100ba4e7u ? 44u : (a0) == 0x100ba4fcu ? 45u : (a0) == 0x100ba504u ? 46u : (a0) == 0x100ba514u ? 47u : (a0) == 0x100ba519u ? 48u : (a0) == 0x100ba51bu ? 49u : (a0) == 0x100ba564u ? 50u : (a0) == 0x100ba576u ? 51u : (a0) == 0x100ba57bu ? 52u : (a0) == 0x100ba5b4u ? 53u : (a0) == 0x100ba5b9u ? 54u : (a0) == 0x100ba5bbu ? 55u : (a0) == 0x100ba5f9u ? 56u : (a0) == 0x100ba646u ? 57u : (a0) == 0x100ba6b0u ? 58u : (a0) == 0x100ba6b3u ? 59u : (a0) == 0x100ba6bbu ? 60u : (a0) == 0x100ba6c5u ? 61u : (a0) == 0x100ba6c9u ? 62u : (a0) == 0x100ba6d5u ? 63u : (a0) == 0x100ba6dfu ? 64u : (a0) == 0x100ba6e3u ? 65u : (a0) == 0x100ba6e8u ? 66u : (a0) == 0x100ba6ecu ? 67u : (a0) == 0x100ba6f3u ? 68u : (a0) == 0x100ba6fbu ? 69u : (a0) == 0x100ba705u ? 70u : (a0) == 0x100ba709u ? 71u : (a0) == 0x100ba715u ? 72u : (a0) == 0x100ba71fu ? 73u : (a0) == 0x100ba723u ? 74u : (a0) == 0x100ba728u ? 75u : (a0) == 0x100ba72cu ? 76u : (a0) == 0x100ba741u ? 77u : (a0) == 0x100ba7b0u ? 78u : (a0) == 0x100ba7b3u ? 79u : (a0) == 0x100ba7bbu ? 80u : (a0) == 0x100ba7c5u ? 81u : (a0) == 0x100ba7c9u ? 82u : (a0) == 0x100ba7d5u ? 83u : (a0) == 0x100ba7dfu ? 84u : (a0) == 0x100ba7e3u ? 85u : (a0) == 0x100ba7e8u ? 86u : (a0) == 0x100ba7ecu ? 87u : (a0) == 0x100ba7eeu ? 88u : (a0) == 0x100ba7fcu ? 89u : (a0) == 0x100ba807u ? 90u : (a0) == 0x100ba80fu ? 91u : (a0) == 0x100ba819u ? 92u : (a0) == 0x100ba81du ? 93u : (a0) == 0x100ba829u ? 94u : (a0) == 0x100ba833u ? 95u : (a0) == 0x100ba837u ? 96u : (a0) == 0x100ba83cu ? 97u : (a0) == 0x100ba840u ? 98u : 0u), (struct o_100ba190_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100ba190_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
