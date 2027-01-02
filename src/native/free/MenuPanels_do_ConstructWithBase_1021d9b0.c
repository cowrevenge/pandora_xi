/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d9b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaComDataBuf_Search_1021dd20.h"
#include "MenuPanels_ConstructWithBase_1021de90.h"
#include "MenuPanels_ReleaseComPtr_1021de20.h"
#include "MenuPanels_Release_1021de10.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_1021de70.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_a_1021de50.h"
#include "MenuPanels_do_ConstructWithBase_inner_step_b_1021de30.h"

uintptr_t MenuPanels_do_ConstructWithBase(uint32_t pnx_entry, struct o_1021d9b0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1021d9b0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_240 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_1021d9b0_v373 **)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_1021d9b0_v373 **)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_1021d9b0_v373 **)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_1021d9b0_v373 **)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(uintptr_t *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_n22534 *)(uintptr_t)(xi_my + (-520)))
#else
    struct o_100013c0_t3 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_1021d9b0_v373 *l_21c;
    struct o_1021d9b0_v373 *l_218;
    struct o_1021d9b0_v373 *l_214;
    struct o_1021d9b0_v373 *l_210;
    uintptr_t l_20c;
    struct o_n22534 l_208;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1021d9b0_v376 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t11;
    struct o_1021d9b0_v413 *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1021d9b0_v376 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1021d9b0_v376 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1021d9b0_v376 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1021d9b0_v474 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_1021d9b0_v376 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1021d9b0_v376 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1021d9b0_v376 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1021d9b0_v376 *t4;
    struct o_1021d9b0_v474 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_1021d9b0_v376 *t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1021d9b0_v376 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_1021d9b0_v376 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_1021d9b0_v376 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1021d9b0_v376 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_1021d9b0_v376 *t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_1021d9b0_v376 *t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_1021d9b0_v376 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1021d9b0_v376 *t7;
    struct o_1021d9b0_v376 *t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_1021d9b0_v376 *t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_1021d9b0_v376 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_1021d9b0_v474 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_1021d9b0_v376 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021d9e8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021d9ec;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021d9f4;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021d9fa;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da02;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da08;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da10;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da16;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da1e;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da24;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_228.f_0;
            in_esi = l_224.f_0;
            in_ebx = l_220.f_0;
            *out_ebx = l_220.f_0;
            *out_edi = l_228.f_0;
            *out_esi = l_224.f_0;
            goto E_1021da35;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021da3f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021da46;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021da53;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021da55;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021da57;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da62;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da6a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da70;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da78;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da7e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da86;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da8c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da94;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021da9a;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021daab;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021daaf;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dab4;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dab6;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dac1;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dad3;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dadb;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dae5;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021daeb;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021daf3;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021daf9;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db01;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db07;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db0f;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db15;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021db23;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021db3f;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021db56;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db5e;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db68;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db6e;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db76;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db7c;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db84;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db8a;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db96;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021db9c;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dbaa;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dbbe;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbc6;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbd0;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbd6;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbde;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbe4;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbec;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbf2;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dbfa;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc00;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dc0e;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dc22;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc2a;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc34;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc3a;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc42;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc48;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc50;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc56;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc5e;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc64;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dc72;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dc84;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc8c;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc96;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dc9c;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dca4;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dcaa;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dcb3;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dcbc;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dcca;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dcd5;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_edi;
            goto E_1021dce0;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dceb;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dcf4;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dcfd;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dd06;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1021dd0f;
        default:
            break;
    }
    l_220.f_0 = in_ebx;
    l_224.f_0 = in_esi;
    l_228.f_0 = in_edi;
    l_20c = 0u;
    l_22c.f_0 = (uintptr_t)(&self->f_10);
    l_230.f_0 = (uintptr_t)(&g_10385e60);
    l_234.f_0 = 3u;
    l_238.f_0 = 0u;
    l_23c.f_0 = (uintptr_t)(&g_1033fe08);
    l_21c = 0;
    l_214 = 0;
    l_218 = 0;
    l_210 = 0;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-552, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1033fe08), (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)(&g_10385e60), (uintptr_t)(&self->f_10));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1021d9e8:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021da35;
    }
E_1021d9ec:;
    if (l_210 != 0)
    {
        eax = (uintptr_t)l_210;
    E_1021d9f4:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t4 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
E_1021d9fa:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021da02:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t7 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t7->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
E_1021da08:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021da10:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        t10 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t10->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t11 = (*out_ecx);
        ecx = t11;
    }
E_1021da16:;
    if (l_21c != 0)
    {
        eax = (uintptr_t)l_21c;
    E_1021da1e:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
    }
E_1021da24:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004005u;
L_1021da35:;
E_1021da35:;
    l_22c.f_0 = 0x188u;
    *out_eax = eax;
    {
        l_228.f_0 = in_edi;
        l_224.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t12 = ((struct o_1021d9b0_v413 *)(XI_AT(-560) Allocator_Generic(XI_ROOM(0x188u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t13 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t12;
    edx = t13;
E_1021da3f:;
    if (eax == 0)
    {
    E_1021da55:;
        eax = 0u;
    }
    else
    {
    E_1021da46:;
        l_22c.f_0 = (uintptr_t)(&l_20c);
        l_230.f_0 = 0u;
        *out_eax = (uintptr_t)((struct o_1021d9b0_v413 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = ((XI_AT(-564) MenuPanels_ConstructWithBase((struct o_1021de90_0 *)((struct o_1021d9b0_v413 *)eax), 0u, (struct o_10004ed0_0 *)(&l_20c), (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    E_1021da53:;
    }
E_1021da57:;
    t16 = l_20c;
    self->f_20 = eax;
    if (((int32_t)t16) >= 0)
    {
        ecx = t16;
        goto L_1021daab;
    }
    ecx = t16;
E_1021da62:;
    if (l_210 != 0)
    {
        eax = (uintptr_t)l_210;
    E_1021da6a:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t17 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t17->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
E_1021da70:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021da78:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t20 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t20->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
E_1021da7e:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021da86:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t23 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t23->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t24 = (*out_edx);
        edx = t24;
    }
E_1021da8c:;
    if (l_21c != 0)
    {
        eax = (uintptr_t)l_21c;
    E_1021da94:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
    }
E_1021da9a:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return 0x80004005u;
L_1021daab:;
E_1021daab:;
    if (eax == 0)
    {
    E_1021dab4:;
        eax = 0u;
    }
    else
    {
    E_1021daaf:;
        eax = (uint32_t)eax + 0xcu;
    }
E_1021dab6:;
    l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
    l_230.f_0 = (uintptr_t)(&l_21c);
    (XI_AT(-564) KaComDataBuf_Search(((void *)ecx), (struct o_1021dd20_v9 **)(&l_21c), ((struct o_1021d9b0_v373 *)eax), (uintptr_t)(&l_21c), out_edx));
E_1021dac1:;
    l_22c.f_0 = (uintptr_t)(&g_10385e40);
    t25 = (uintptr_t)l_21c;
    l_230.f_0 = t25;
    t26 = (uintptr_t)self->f_10;
    l_234.f_0 = t26;
    *out_eax = t26;
    *out_edx = t25;
    t27 = self->f_10->f_0;
    t28 = XI_CALL_AT(-552, (uintptr_t)t27->a_0[0].f_c_4, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)t25, (uintptr_t)(&g_10385e40));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1021dad3:;
    l_20c = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021db23;
    }
E_1021dadb:;
    if (l_210 == 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = (uintptr_t)l_210;
    E_1021dae5:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t31 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t31->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    }
E_1021daeb:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021daf3:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t34 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t34->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    }
E_1021daf9:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021db01:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        t37 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t37->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t38 = (*out_ecx);
        ecx = t38;
    }
E_1021db07:;
    if (l_21c != 0)
    {
        eax = (uintptr_t)l_21c;
    E_1021db0f:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
    }
E_1021db15:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return esi;
L_1021db23:;
E_1021db23:;
    l_22c.f_0 = 0x104u;
    l_230.f_0 = (uintptr_t)(&l_208);
    l_234.f_0 = 0xffffffffu;
    l_238.f_0 = arg1;
    l_23c.f_0 = 0u;
    l_240.f_0 = 0u;
    XI_CALL_AT(-552, (uintptr_t)g_10329144, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0xffffffffu, (uintptr_t)(&l_208), (uintptr_t)0x104u);
E_1021db3f:;
    l_22c.f_0 = (uintptr_t)(&l_218);
    l_230.f_0 = (uintptr_t)(&g_10385e30);
    l_234.f_0 = (uintptr_t)(&l_208);
    t39 = (uintptr_t)self->f_10;
    l_238.f_0 = t39;
    *out_eax = t39;
    *out_edx = (uintptr_t)self->f_10->f_0;
    t40 = self->f_10->f_0;
    t41 = XI_CALL_AT(-552, (uintptr_t)t40->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_208), (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)(&l_208), (uintptr_t)(&g_10385e30), (uintptr_t)(&l_218));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1021db56:;
    l_20c = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021dbaa;
    }
E_1021db5e:;
    if (l_210 == 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = (uintptr_t)l_210;
    E_1021db68:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t44 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t44->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        ecx = t45;
        edx = t46;
    }
E_1021db6e:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021db76:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t47 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t47->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        ecx = t48;
        edx = t49;
    }
E_1021db7c:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021db84:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t50 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t50->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t51 = (*out_edx);
        edx = t51;
    }
E_1021db8a:;
    if (l_21c == 0)
    {
        goto L_1021dc64;
    }
    eax = (uintptr_t)l_21c;
E_1021db96:;
    l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
    XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
E_1021db9c:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return esi;
L_1021dbaa:;
E_1021dbaa:;
    l_22c.f_0 = (uintptr_t)(&l_214);
    l_230.f_0 = (uintptr_t)(&g_10385e28);
    t52 = (uintptr_t)l_21c;
    l_234.f_0 = t52;
    *out_eax = t52;
    *out_edx = (uintptr_t)l_21c->f_0;
    t53 = l_21c->f_0;
    t54 = XI_CALL_AT(-552, (uintptr_t)t53->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_214), (uintptr_t)0u, 3u, (uintptr_t)t52, (uintptr_t)(&g_10385e28), (uintptr_t)(&l_214));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1021dbbe:;
    l_20c = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021dc0e;
    }
E_1021dbc6:;
    if (l_210 == 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = (uintptr_t)l_210;
    E_1021dbd0:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t57 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t57->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    }
E_1021dbd6:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021dbde:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t60 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t60->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        ecx = t61;
        edx = t62;
    }
E_1021dbe4:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021dbec:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t63 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t63->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t64 = (*out_edx);
        edx = t64;
    }
E_1021dbf2:;
    if (l_21c == 0)
    {
        goto L_1021dc64;
    }
    eax = (uintptr_t)l_21c;
E_1021dbfa:;
    l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
    XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
E_1021dc00:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return esi;
L_1021dc0e:;
E_1021dc0e:;
    l_22c.f_0 = (uintptr_t)(&l_210);
    l_230.f_0 = (uintptr_t)(&g_10385e18);
    t65 = (uintptr_t)l_218;
    l_234.f_0 = t65;
    *out_eax = t65;
    *out_edx = (uintptr_t)l_218->f_0;
    t66 = l_218->f_0;
    t67 = XI_CALL_AT(-552, (uintptr_t)t66->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_210), (uintptr_t)0u, 3u, (uintptr_t)t65, (uintptr_t)(&g_10385e18), (uintptr_t)(&l_210));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1021dc22:;
    l_20c = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021dc72;
    }
E_1021dc2a:;
    if (l_210 == 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = (uintptr_t)l_210;
    E_1021dc34:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t70 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t70->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t71 = (*out_ecx);
        t72 = (*out_edx);
        ecx = t71;
        edx = t72;
    }
E_1021dc3a:;
    if (l_218 != 0)
    {
        eax = (uintptr_t)l_218;
    E_1021dc42:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t73 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t73->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t73, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        ecx = t74;
        edx = t75;
    }
E_1021dc48:;
    if (l_214 != 0)
    {
        eax = (uintptr_t)l_214;
    E_1021dc50:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t76 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t76->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t77 = (*out_edx);
        edx = t77;
    }
E_1021dc56:;
    if (l_21c != 0)
    {
        eax = (uintptr_t)l_21c;
    E_1021dc5e:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
    }
L_1021dc64:;
E_1021dc64:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return esi;
L_1021dc72:;
E_1021dc72:;
    t78 = (uintptr_t)l_214;
    l_22c.f_0 = t78;
    t79 = (uintptr_t)l_210;
    l_230.f_0 = t79;
    t80 = (uintptr_t)self->f_10;
    l_234.f_0 = t80;
    *out_eax = t80;
    *out_edx = (uintptr_t)self->f_10->f_0;
    t81 = self->f_10->f_0;
    t82 = XI_CALL_AT(-552, (uintptr_t)(*(uintptr_t *)((unsigned char *)t81 + XI_BY(0x2c, 0x58))), 0x12u, (uintptr_t)0u, (uintptr_t)t79, (uintptr_t)0u, 3u, (uintptr_t)t80, (uintptr_t)t79, (uintptr_t)t78);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_1021dc84:;
    l_20c = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021dcca;
    }
E_1021dc8c:;
    if (l_210 == 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
        eax = (uintptr_t)l_210;
    E_1021dc96:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0;
        t85 = ((struct o_1021d9b0_v373 *)eax)->f_0;
        XI_CALL_AT(-552, (uintptr_t)t85->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t86 = (*out_edx);
        edx = t86;
    }
E_1021dc9c:;
    if (l_218 == 0)
    {
        eax = (uintptr_t)l_218;
    }
    else
    {
        eax = (uintptr_t)l_218;
    E_1021dca4:;
        l_22c.f_0 = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_eax = (uintptr_t)((struct o_1021d9b0_v373 *)eax);
        *out_edx = edx;
        t87 = XI_CALL_AT(-552, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021d9b0_v373 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d9b0_v373 *)eax));
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
    }
E_1021dcaa:;
    *out_eax = eax;
    t89 = MenuPanels_ReleaseComPtr((struct o_1021de20_v4 **)(&l_214), (*out_eax), out_ecx, out_edx);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_1021dcb3:;
    {
        *out_ecx = (uintptr_t)(&l_21c);
        MenuPanels_Release(0u, (*out_eax), out_ecx, out_edx);
    }
E_1021dcbc:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return esi;
L_1021dcca:;
E_1021dcca:;
    l_22c.f_0 = (uintptr_t)(&self->a_14[0]);
    *out_edx = (uintptr_t)(&self->a_14[0]);
    MenuPanels_do_ConstructWithBase_inner_step_b((struct o_1021de50_v0 **)(&self->f_10), (uintptr_t)(&self->a_14[0]));
    t91 = (*out_edx);
    edx = t91;
E_1021dcd5:;
    l_22c.f_0 = (uintptr_t)(&self->a_14[1]);
    *out_eax = (uintptr_t)(&self->a_14[1]);
    *out_edx = edx;
    t92 = MenuPanels_do_ConstructWithBase_inner_step_a((struct o_1021de50_v0 **)(&self->f_10), (uintptr_t)(&self->a_14[1]));
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_1021dce0:;
    l_22c.f_0 = (uintptr_t)(&self->a_14[2]);
    *out_eax = eax;
    *out_edx = edx;
    t94 = MenuPanels_do_ConstructWithBase_inner_step((struct o_1021de50_v0 **)(&self->f_10), (uintptr_t)(&self->a_14[2]));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_1021dceb:;
    *out_eax = eax;
    t96 = MenuPanels_ReleaseComPtr((struct o_1021de20_v4 **)(&l_210), (*out_eax), out_ecx, out_edx);
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_1021dcf4:;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)(&l_218);
        t98 = MenuPanels_Release(0u, (*out_eax), out_ecx, out_edx);
    }
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_1021dcfd:;
    *out_eax = eax;
    t100 = MenuPanels_ReleaseComPtr((struct o_1021de20_v4 **)(&l_214), (*out_eax), out_ecx, out_edx);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
E_1021dd06:;
    {
        *out_ecx = (uintptr_t)(&l_21c);
        MenuPanels_Release(0u, (*out_eax), out_ecx, out_edx);
    }
E_1021dd0f:;
    *out_ebx = l_220.f_0;
    *out_esi = l_224.f_0;
    *out_edi = l_228.f_0;
    return 0u;
}

#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_ConstructWithBase(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) MenuPanels_do_ConstructWithBase(((a0) == 0x1021d9e8u ? 1u : (a0) == 0x1021d9ecu ? 2u : (a0) == 0x1021d9f4u ? 3u : (a0) == 0x1021d9fau ? 4u : (a0) == 0x1021da02u ? 5u : (a0) == 0x1021da08u ? 6u : (a0) == 0x1021da10u ? 7u : (a0) == 0x1021da16u ? 8u : (a0) == 0x1021da1eu ? 9u : (a0) == 0x1021da24u ? 10u : (a0) == 0x1021da35u ? 11u : (a0) == 0x1021da3fu ? 12u : (a0) == 0x1021da46u ? 13u : (a0) == 0x1021da53u ? 14u : (a0) == 0x1021da55u ? 15u : (a0) == 0x1021da57u ? 16u : (a0) == 0x1021da62u ? 17u : (a0) == 0x1021da6au ? 18u : (a0) == 0x1021da70u ? 19u : (a0) == 0x1021da78u ? 20u : (a0) == 0x1021da7eu ? 21u : (a0) == 0x1021da86u ? 22u : (a0) == 0x1021da8cu ? 23u : (a0) == 0x1021da94u ? 24u : (a0) == 0x1021da9au ? 25u : (a0) == 0x1021daabu ? 26u : (a0) == 0x1021daafu ? 27u : (a0) == 0x1021dab4u ? 28u : (a0) == 0x1021dab6u ? 29u : (a0) == 0x1021dac1u ? 30u : (a0) == 0x1021dad3u ? 31u : (a0) == 0x1021dadbu ? 32u : (a0) == 0x1021dae5u ? 33u : (a0) == 0x1021daebu ? 34u : (a0) == 0x1021daf3u ? 35u : (a0) == 0x1021daf9u ? 36u : (a0) == 0x1021db01u ? 37u : (a0) == 0x1021db07u ? 38u : (a0) == 0x1021db0fu ? 39u : (a0) == 0x1021db15u ? 40u : (a0) == 0x1021db23u ? 41u : (a0) == 0x1021db3fu ? 42u : (a0) == 0x1021db56u ? 43u : (a0) == 0x1021db5eu ? 44u : (a0) == 0x1021db68u ? 45u : (a0) == 0x1021db6eu ? 46u : (a0) == 0x1021db76u ? 47u : (a0) == 0x1021db7cu ? 48u : (a0) == 0x1021db84u ? 49u : (a0) == 0x1021db8au ? 50u : (a0) == 0x1021db96u ? 51u : (a0) == 0x1021db9cu ? 52u : (a0) == 0x1021dbaau ? 53u : (a0) == 0x1021dbbeu ? 54u : (a0) == 0x1021dbc6u ? 55u : (a0) == 0x1021dbd0u ? 56u : (a0) == 0x1021dbd6u ? 57u : (a0) == 0x1021dbdeu ? 58u : (a0) == 0x1021dbe4u ? 59u : (a0) == 0x1021dbecu ? 60u : (a0) == 0x1021dbf2u ? 61u : (a0) == 0x1021dbfau ? 62u : (a0) == 0x1021dc00u ? 63u : (a0) == 0x1021dc0eu ? 64u : (a0) == 0x1021dc22u ? 65u : (a0) == 0x1021dc2au ? 66u : (a0) == 0x1021dc34u ? 67u : (a0) == 0x1021dc3au ? 68u : (a0) == 0x1021dc42u ? 69u : (a0) == 0x1021dc48u ? 70u : (a0) == 0x1021dc50u ? 71u : (a0) == 0x1021dc56u ? 72u : (a0) == 0x1021dc5eu ? 73u : (a0) == 0x1021dc64u ? 74u : (a0) == 0x1021dc72u ? 75u : (a0) == 0x1021dc84u ? 76u : (a0) == 0x1021dc8cu ? 77u : (a0) == 0x1021dc96u ? 78u : (a0) == 0x1021dc9cu ? 79u : (a0) == 0x1021dca4u ? 80u : (a0) == 0x1021dcaau ? 81u : (a0) == 0x1021dcb3u ? 82u : (a0) == 0x1021dcbcu ? 83u : (a0) == 0x1021dccau ? 84u : (a0) == 0x1021dcd5u ? 85u : (a0) == 0x1021dce0u ? 86u : (a0) == 0x1021dcebu ? 87u : (a0) == 0x1021dcf4u ? 88u : (a0) == 0x1021dcfdu ? 89u : (a0) == 0x1021dd06u ? 90u : (a0) == 0x1021dd0fu ? 91u : 0u), (struct o_1021d9b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1021d9b0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
