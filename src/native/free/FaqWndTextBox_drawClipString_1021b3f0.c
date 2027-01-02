/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b3f0 */
#define XI_TYPED
#include "FaqWndTextBox_drawClipString_1021b3f0.h"
#include "FaqWndTextBox_FaqWndTextBox_wraps_mojishadow_1021b3b0.h"
#include "FaqWndTextBox_sjis_pair_equal_1021ba40.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

void FaqWndTextBox_drawClipString(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uint8_t *arg2, struct o_10003640_1 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10002760_0 **)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_91 (*(uint8_t *)(uintptr_t)(xi_my + (-145)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint8_t *)(uintptr_t)(xi_my + (-128)))
#define l_7f (*(uint8_t *)(uintptr_t)(xi_my + (-127)))
#define l_7e (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-126)))
#else
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10002760_0 *l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    uint8_t l_91;
    uintptr_t l_90;
    uintptr_t l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_101359c0_v40 l_84;
    uint8_t l_80;
    uint8_t l_7f;
    struct x_YmMcb l_7e;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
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
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    uint32_t t37;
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
    uintptr_t t48;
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
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_a4.f_0;
            in_esi = l_a0.f_0;
            in_ebp = l_9c.f_0;
            in_ebx = l_98.f_0;
            *out_ebp = l_9c.f_0;
            *out_ebx = l_98.f_0;
            *out_edi = l_a4.f_0;
            *out_esi = l_a0.f_0;
            goto E_1021b42d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            goto E_1021b445;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            goto E_1021b44e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b457;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b461;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b46d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b482;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b48d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b498;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b4c5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b4e8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b4f5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b525;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b536;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b559;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b562;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b571;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b57e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b583;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b591;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b594;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b59a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b5a1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b5ae;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b5ba;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b5c3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b5f8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b60e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b63e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b656;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b65b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b662;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b66e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b672;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b695;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b69a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6a1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6ad;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6b8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6c0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6c2;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6c6;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b6f3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b716;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b725;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b72e;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b73e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b74d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b755;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_1021b769;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b774;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b77c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b77e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b782;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7af;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7d2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7d6;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7de;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7e7;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b7fa;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b809;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b811;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b81c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b849;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b86c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b870;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b87b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b888;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b897;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b8a3;
        case 71:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b8ab;
        case 72:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b8b6;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b8e3;
        case 74:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b91c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b935;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b939;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b942;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b94c;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_1021b963;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_1021b966;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b96f;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b97e;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b983;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b989;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b98d;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_90 = l_90;
            loc_8c = l_8c;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0_4;
            goto E_1021b99c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9ae;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9b2;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9c2;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9cf;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9d3;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021b9dd;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021ba06;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021ba0d;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021ba1e;
        default:
            break;
    }
    l_98.f_0 = in_ebx;
    l_9c.f_0 = in_ebp;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    l_90 = (uintptr_t)arg2;
    l_8c = (uintptr_t)(&l_80);
    l_91 = (uint8_t)2u;
    l_88.f_0 = 0u;
    l_84.f_0_4 = 0u;
    if (((uint8_t)arg5) == 0u)
    {
        eax = (uintptr_t)(&l_80);
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg5);
        ebx = (uintptr_t)(&l_80);
        loc_98 = in_ebx;
        loc_9c = in_ebp;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
        loc_90 = (uintptr_t)arg2;
        loc_8c = (uintptr_t)(&l_80);
        loc_88 = 0u;
        loc_84 = 0u;
    }
    else
    {
    E_1021b42d:;
        l_80 = (uint8_t)((uint8_t)arg5);
        l_a8 = (struct o_10002760_0 *)(&l_88);
        l_ac.f_0 = (uintptr_t)(&l_8c);
        l_7f = (uint8_t)0u;
        *out_eax = (uintptr_t)(&l_88);
        *out_ecx = (uintptr_t)(&l_8c);
        *out_edx = in_edx;
        {
            l_a8 = (struct o_10002760_0 *)(&l_88);
            l_a4.f_0 = in_edi;
            t1 = menu_cnqframe_fn_1011ce80((*out_ecx), (struct o_10004f10_v370 **)(&l_8c), (*out_eax), (*out_edx), out_ecx, out_edx);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1021b445:;
        l_ac.f_0 = eax;
        *out_ecx = ecx;
        font_char_advance(eax, (uintptr_t)l_a8, eax, out_edx);
        t4 = (*out_ecx);
        ecx = t4;
    E_1021b44e:;
        t5 = l_8c;
        eax = t5;
        ebx = t5;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_90 = l_90;
        loc_8c = l_8c;
        loc_88 = l_88.f_0;
        loc_84 = l_84.f_0_4;
    }
E_1021b457:;
    t6 = *arg2;
    if (((uint8_t)t6) == 0u)
    {
        edi = 0u;
        goto L_1021b99c;
    }
    edi = 0u;
L_1021b461:;
E_1021b461:;
    if (((uint16_t)arg4) == 0u)
    {
        goto L_1021b482;
    }
E_1021b46d:;
    if (((int32_t)((uint32_t)loc_84 + 0xeu)) > ((int32_t)((uint16_t)arg4)))
    {
        ecx = (uint16_t)arg4;
        goto L_1021b99c;
    }
L_1021b482:;
E_1021b482:;
    if ((*((uint8_t *)loc_90)) != 0xau)
    {
        ecx = ((uint32_t)loc_90 & 0xffffff00u) | (*((uint8_t *)loc_90));
        goto L_1021b4e8;
    }
E_1021b48d:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
    E_1021b498:;
        l_a8 = (struct o_10002760_0 *)arg3;
        l_ac.f_0 = (uintptr_t)(&l_80);
        t7 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
        l_b0.f_0 = t7;
        t8 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
        l_b4.f_0 = t8;
        l_b8.f_0 = arg1;
        {
            l_b8.f_0 = arg1;
            (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t8, t7));
        }
    }
E_1021b4c5:;
    l_88.f_0 = 0u;
    t9 = (uint32_t)l_84.f_0_4 + 0x10u;
    l_84.f_0_4 = t9;
    l_8c = (uintptr_t)(&l_80);
    eax = (uintptr_t)(&l_80);
    ecx = l_90 + 1u;
    edi = 0u;
    loc_88 = 0u;
    loc_84 = t9;
    loc_8c = (uintptr_t)(&l_80);
L_1021b989:;
E_1021b989:;
    l_90 = ecx;
    loc_90 = ecx;
L_1021b98d:;
E_1021b98d:;
    t69 = *((uint8_t *)loc_90);
    if (((uint8_t)t69) != 0u)
    {
        ebx = eax;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        goto L_1021b461;
    }
    ebx = eax;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
    loc_a4 = l_a4.f_0;
L_1021b99c:;
E_1021b99c:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg6);
        goto L_1021b9b2;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg6);
E_1021b9ae:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1021ba1e;
    }
L_1021b9b2:;
E_1021b9b2:;
    if (((uint16_t)arg4) == 0u)
    {
        eax = l_84.f_0_4;
        goto L_1021b9cf;
    }
    eax = l_84.f_0_4;
E_1021b9c2:;
    if (((int32_t)((uint32_t)eax + 0xeu)) > ((int32_t)((uint16_t)arg4)))
    {
        goto L_1021ba0d;
    }
L_1021b9cf:;
E_1021b9cf:;
    if (((uint8_t)ecx) != 0u)
    {
    E_1021b9d3:;
        ((struct o_1000de20_2 *)ebx)->f_0 = (uint8_t)((uint8_t)ecx);
        ((struct o_1000de20_2 *)ebx)->f_1 = (uint8_t)0u;
        eax = l_84.f_0_4;
    }
E_1021b9dd:;
    l_a8 = (struct o_10002760_0 *)arg3;
    l_ac.f_0 = (uintptr_t)(&l_80);
    t72 = (uint32_t)eax + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
    l_b0.f_0 = t72;
    t73 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
    l_b4.f_0 = t73;
    l_b8.f_0 = arg1;
    {
        l_b8.f_0 = arg1;
        (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t73, t72));
    }
E_1021ba06:;
    eax = (uint32_t)l_84.f_0_4 + 0xeu;
L_1021ba0d:;
E_1021ba0d:;
    t74 = ((struct o_1021b3f0_1 *)self)->f_a_2;
    ((struct o_1021b3f0_1 *)self)->f_a_2 = (uint16_t)((uint16_t)(t74 + ((uint16_t)eax)));
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = l_9c.f_0;
    return;
L_1021b4e8:;
E_1021b4e8:;
    if (((uint32_t)(eax - (uintptr_t)(&l_80))) <= 0x7cu)
    {
        goto L_1021b536;
    }
E_1021b4f5:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    l_a8 = (struct o_10002760_0 *)arg3;
    l_ac.f_0 = (uintptr_t)(&l_80);
    t10 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
    l_b0.f_0 = t10;
    t11 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
    l_b4.f_0 = t11;
    l_b8.f_0 = arg1;
    *out_ecx = self;
    {
        l_b8.f_0 = arg1;
        (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t11, t10));
    }
    t12 = (*out_ecx);
    ecx = t12;
E_1021b525:;
    l_8c = (uintptr_t)(&l_80);
    eax = (uintptr_t)(&l_80);
    edi = l_88.f_0;
    loc_8c = (uintptr_t)(&l_80);
    loc_88 = l_88.f_0;
    loc_84 = l_84.f_0_4;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b536:;
E_1021b536:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)ecx);
    t13 = l_8c;
    ((struct o_10004f10_v370 *)t13)[1].f_0 = (uint8_t)((struct o_1005e290_0 *)loc_90)->f_1;
    l_a8 = (struct o_10002760_0 *)(&l_88);
    l_ac.f_0 = (uintptr_t)(&l_8c);
    *out_eax = (uintptr_t)(&l_8c);
    *out_ecx = t13;
    *out_edx = (uintptr_t)(&l_88);
    {
        l_a8 = (struct o_10002760_0 *)(&l_88);
        l_a4.f_0 = l_a4.f_0;
        t14 = menu_cnqframe_fn_1011ce80((*out_ecx), (struct o_10004f10_v370 **)(&l_8c), (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebp = loc_88;
E_1021b559:;
    l_ac.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    font_char_advance(eax, (uintptr_t)l_a8, eax, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_1021b562:;
    if (l_8c == ebx)
    {
        eax = l_8c;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84.f_0_4;
        goto L_1021b99c;
    }
    eax = l_8c;
E_1021b571:;
    if (((int32_t)((uint32_t)eax - (uint32_t)ebx)) > 2)
    {
        ecx = (uint32_t)eax - (uint32_t)ebx;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84.f_0_4;
        goto L_1021b99c;
    }
    ecx = (uint32_t)eax - (uint32_t)ebx;
E_1021b57e:;
    if (((int32_t)ecx) <= 1)
    {
        zf = ecx == 1u;
        goto L_1021b594;
    }
E_1021b583:;
    t19 = ((struct o_10077ba0_v22 *)l_90)->f_1;
    if (((uint8_t)t19) == 0u)
    {
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84.f_0_4;
        goto L_1021b99c;
    }
    edx = l_90;
E_1021b591:;
    zf = ecx == 1u;
L_1021b594:;
E_1021b594:;
    if (!zf)
    {
        goto L_1021b656;
    }
E_1021b59a:;
    t20 = l_91;
    if (((uint8_t)t20) > 1u)
    {
        goto L_1021b5ae;
    }
E_1021b5a1:;
    t21 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t21) != 0x20u)
    {
        edx = l_90;
        goto L_1021b656;
    }
L_1021b5ae:;
E_1021b5ae:;
    if (ebx == (uintptr_t)(&l_80))
    {
        edx = (uintptr_t)(&l_80);
        goto L_1021b656;
    }
E_1021b5ba:;
    t22 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t22) != 0x20u)
    {
    E_1021b60e:;
        *((uint8_t *)ebx) = (uint8_t)0u;
        l_a8 = (struct o_10002760_0 *)arg3;
        l_ac.f_0 = (uintptr_t)(&l_80);
        t27 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
        l_b0.f_0 = t27;
        t28 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
        l_b4.f_0 = t28;
        l_b8.f_0 = arg1;
        *out_ecx = self;
        {
            l_b8.f_0 = arg1;
            (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t28, t27));
        }
        t29 = (*out_ecx);
        ecx = t29;
    E_1021b63e:;
        l_88.f_0 = ebp;
        l_8c = (uintptr_t)(&l_80);
        l_91 = (uint8_t)1u;
        eax = (uintptr_t)(&l_80);
        edi = ebp;
        loc_8c = (uintptr_t)(&l_80);
        loc_88 = ebp;
        loc_84 = l_84.f_0_4;
        loc_90 = l_90;
    }
    else
    {
        ecx = l_90;
    E_1021b5c3:;
        *((uint8_t *)eax) = (uint8_t)0u;
        l_a8 = (struct o_10002760_0 *)arg3;
        l_90 = (uint32_t)((uint32_t)ecx + 1u);
        l_ac.f_0 = (uintptr_t)(&l_80);
        t23 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
        l_b0.f_0 = t23;
        t24 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
        l_b4.f_0 = t24;
        l_b8.f_0 = arg1;
        *out_ecx = self;
        {
            l_b8.f_0 = arg1;
            (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t24, t23));
        }
        t25 = (*out_ecx);
        ecx = t25;
    E_1021b5f8:;
        l_8c = (uintptr_t)(&l_80);
        t26 = l_88.f_0;
        l_91 = (uint8_t)1u;
        eax = (uintptr_t)(&l_80);
        edi = t26;
        loc_8c = (uintptr_t)(&l_80);
        loc_88 = l_88.f_0;
        loc_84 = l_84.f_0_4;
        loc_90 = l_90;
    }
    goto L_1021b98d;
L_1021b656:;
E_1021b656:;
    if (ecx == 1u)
    {
        goto L_1021b662;
    }
E_1021b65b:;
    if (((struct o_1021b3f0_1 *)self)->f_c_1 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1021b3f0_1 *)self)->f_c_1;
        goto L_1021b695;
    }
L_1021b662:;
E_1021b662:;
    t30 = l_88.f_0;
    if (((int32_t)t30) <= ((int32_t)((struct o_1021b3f0_1 *)self)->f_8_2))
    {
        edx = ((struct o_1021b3f0_1 *)self)->f_8_2;
        goto L_1021b695;
    }
    edx = ((struct o_1021b3f0_1 *)self)->f_8_2;
E_1021b66e:;
    if (((int32_t)edi) <= 0)
    {
        goto L_1021b695;
    }
E_1021b672:;
    l_88.f_0 = (uint32_t)((uint32_t)ebp - (uint32_t)edi);
    t31 = (uint32_t)l_84.f_0_4 + 0xfu;
    l_84.f_0_4 = t31;
    l_8c = ebx;
    l_91 = (uint8_t)1u;
    eax = ebx;
    loc_8c = ebx;
    loc_88 = (uint32_t)ebp - (uint32_t)edi;
    edi = 0u;
    loc_84 = t31;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b695:;
E_1021b695:;
    if (ecx == 1u)
    {
        goto L_1021b6a1;
    }
E_1021b69a:;
    if (((struct o_1021b3f0_1 *)self)->f_c_1 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1021b3f0_1 *)self)->f_c_1;
        goto L_1021b716;
    }
L_1021b6a1:;
E_1021b6a1:;
    t32 = l_88.f_0;
    if (((int32_t)t32) <= ((int32_t)((struct o_1021b3f0_1 *)self)->f_8_2))
    {
        edx = ((struct o_1021b3f0_1 *)self)->f_8_2;
        goto L_1021b716;
    }
E_1021b6ad:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (edi != 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_80;
        goto L_1021b6c2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_80;
E_1021b6b8:;
    if (((uint8_t)eax) == 0u)
    {
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84.f_0_4;
        goto L_1021b99c;
    }
E_1021b6c0:;
L_1021b6c6:;
E_1021b6c6:;
    l_a8 = (struct o_10002760_0 *)arg3;
    l_ac.f_0 = (uintptr_t)(&l_80);
    t33 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
    l_b0.f_0 = t33;
    t34 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
    l_b4.f_0 = t34;
    l_b8.f_0 = arg1;
    *out_ecx = self;
    {
        l_b8.f_0 = arg1;
        (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t34, t33));
    }
    t35 = (*out_ecx);
    ecx = t35;
L_1021b6f3:;
E_1021b6f3:;
    l_88.f_0 = 0u;
    t36 = (uint32_t)l_84.f_0_4 + 0xfu;
    l_84.f_0_4 = t36;
    l_8c = (uintptr_t)(&l_80);
    l_91 = (uint8_t)1u;
    eax = (uintptr_t)(&l_80);
    edi = 0u;
    loc_8c = (uintptr_t)(&l_80);
    loc_88 = 0u;
    loc_84 = t36;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b6c2:;
E_1021b6c2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1021b6f3;
    }
    goto L_1021b6c6;
L_1021b716:;
E_1021b716:;
    t37 = ((struct o_1021b3f0_1 *)self)->f_c_1;
    l_91 = (uint8_t)((uint8_t)t37);
    if (((uint8_t)t37) != 0u)
    {
        goto L_1021b870;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t37;
E_1021b725:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_1021b7d6;
    }
E_1021b72e:;
    t38 = l_88.f_0;
    if (((int32_t)t38) <= ((int32_t)((struct o_1021b3f0_1 *)self)->f_8_2))
    {
        edx = ((struct o_1021b3f0_1 *)self)->f_8_2;
        goto L_1021b7d2;
    }
    edx = ((struct o_1021b3f0_1 *)self)->f_8_2;
E_1021b73e:;
    l_a8 = (struct o_10002760_0 *)(&g_10385d30);
    t39 = l_90;
    l_ac.f_0 = t39;
    *out_eax = t39;
    t40 = FaqWndTextBox_sjis_pair_equal((struct o_10109790_2 *)(&g_10385d30), edx, t39, (uint32_t)t39 >> 8);
    t41 = (*out_ecx);
    eax = t40;
    ecx = t41;
E_1021b74d:;
    if (((uint16_t)eax) == 0u)
    {
        loc_90 = l_90;
    }
    else
    {
    E_1021b755:;
        t42 = l_8c;
        t43 = (uint32_t)((uintptr_t)(((unsigned char *)l_90 + (((uint32_t)t42)))) - ebx);
        l_90 = t43;
        eax = t42;
        ecx = (uint32_t)t42 - (uint32_t)ebx;
        ebx = t42;
        loc_90 = t43;
    }
E_1021b769:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (edi != 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_80;
        goto L_1021b77e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_80;
E_1021b774:;
    if (((uint8_t)eax) == 0u)
    {
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84.f_0_4;
        goto L_1021b99c;
    }
E_1021b77c:;
L_1021b782:;
E_1021b782:;
    l_a8 = (struct o_10002760_0 *)arg3;
    l_ac.f_0 = (uintptr_t)(&l_80);
    t44 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
    l_b0.f_0 = t44;
    t45 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
    l_b4.f_0 = t45;
    l_b8.f_0 = arg1;
    *out_ecx = self;
    {
        l_b8.f_0 = arg1;
        (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t45, t44));
    }
    t46 = (*out_ecx);
    ecx = t46;
L_1021b7af:;
E_1021b7af:;
    l_88.f_0 = 0u;
    t47 = (uint32_t)l_84.f_0_4 + 0xfu;
    l_84.f_0_4 = t47;
    l_8c = (uintptr_t)(&l_80);
    l_91 = (uint8_t)2u;
    eax = (uintptr_t)(&l_80);
    edi = 0u;
    loc_8c = (uintptr_t)(&l_80);
    loc_88 = 0u;
    loc_84 = t47;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b77e:;
E_1021b77e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1021b7af;
    }
    goto L_1021b782;
L_1021b7d2:;
E_1021b7d2:;
    edx = ((uint32_t)edx & 0xffffff00u) | l_91;
L_1021b7d6:;
E_1021b7d6:;
    if (((uint8_t)edx) != 0u)
    {
        goto L_1021b870;
    }
E_1021b7de:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_1021b870;
    }
E_1021b7e7:;
    if (((int32_t)(((uint32_t)l_88.f_0 * 2u) - (uint32_t)ebp)) < ((int32_t)((struct o_1021b3f0_1 *)self)->f_8_2))
    {
        ecx = ((struct o_1021b3f0_1 *)self)->f_8_2;
        goto L_1021b870;
    }
    ecx = ((struct o_1021b3f0_1 *)self)->f_8_2;
E_1021b7fa:;
    l_a8 = (struct o_10002760_0 *)(&g_10385d28);
    t48 = l_90;
    l_ac.f_0 = t48;
    *out_eax = eax;
    t49 = FaqWndTextBox_sjis_pair_equal((struct o_10109790_2 *)(&g_10385d28), t48, t48, (uint32_t)t48 >> 8);
    t50 = (*out_ecx);
    eax = t49;
    ecx = t50;
E_1021b809:;
    if (((uint16_t)eax) == 0u)
    {
        goto L_1021b86c;
    }
E_1021b811:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
    E_1021b81c:;
        l_a8 = (struct o_10002760_0 *)arg3;
        l_ac.f_0 = (uintptr_t)(&l_80);
        t51 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
        l_b0.f_0 = t51;
        t52 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
        l_b4.f_0 = t52;
        l_b8.f_0 = arg1;
        *out_ecx = self;
        {
            l_b8.f_0 = arg1;
            (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t52, t51));
        }
        t53 = (*out_ecx);
        ecx = t53;
    }
E_1021b849:;
    l_88.f_0 = 0u;
    t54 = (uint32_t)l_84.f_0_4 + 0xfu;
    l_84.f_0_4 = t54;
    l_8c = (uintptr_t)(&l_80);
    l_91 = (uint8_t)2u;
    eax = (uintptr_t)(&l_80);
    edi = 0u;
    loc_8c = (uintptr_t)(&l_80);
    loc_88 = 0u;
    loc_84 = t54;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b86c:;
E_1021b86c:;
    eax = l_8c;
L_1021b870:;
E_1021b870:;
    if (((struct o_1021b3f0_1 *)self)->f_c_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1021b3f0_1 *)self)->f_c_1;
        goto L_1021b939;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1021b3f0_1 *)self)->f_c_1;
E_1021b87b:;
    if (((int32_t)((uint32_t)eax - (uint32_t)ebx)) <= 1)
    {
        goto L_1021b939;
    }
    edx = (uint32_t)eax - (uint32_t)ebx;
E_1021b888:;
    l_a8 = (struct o_10002760_0 *)(&g_10385d28);
    t55 = l_90;
    l_ac.f_0 = t55;
    *out_eax = t55;
    t56 = FaqWndTextBox_sjis_pair_equal((struct o_10109790_2 *)(&g_10385d28), edx, t55, (uint32_t)t55 >> 8);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1021b897:;
    if (((uint16_t)eax) == 0u)
    {
        goto L_1021b935;
    }
E_1021b8a3:;
    if (ebx == (uintptr_t)(&l_80))
    {
    E_1021b91c:;
        t64 = l_8c;
        t65 = l_90;
        l_91 = (uint8_t)1u;
        t66 = (uint32_t)((uintptr_t)(((unsigned char *)t65 + (((uint32_t)t64)))) - ebx);
        l_90 = t66;
        eax = t64;
        ecx = (uint32_t)t64 - (uint32_t)ebx;
        loc_8c = l_8c;
        loc_88 = l_88.f_0;
        loc_84 = l_84.f_0_4;
        loc_90 = t66;
    }
    else
    {
    E_1021b8ab:;
        *((uint8_t *)ebx) = (uint8_t)0u;
        if (l_80 != 0u)
        {
        E_1021b8b6:;
            l_a8 = (struct o_10002760_0 *)arg3;
            l_ac.f_0 = (uintptr_t)(&l_80);
            t59 = (uint32_t)l_84.f_0_4 + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_2_2));
            l_b0.f_0 = t59;
            t60 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_1021b3f0_1 *)self)->f_0_2));
            l_b4.f_0 = t60;
            l_b8.f_0 = arg1;
            *out_edx = t60;
            {
                l_b8.f_0 = arg1;
                (XI_AT(-188) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(&l_80), (struct o_10214470_v13 *)arg3, t60, t59));
            }
            t61 = (*out_edx);
            edx = t61;
        }
    E_1021b8e3:;
        l_8c = (uintptr_t)(&l_80);
        l_8c = (uintptr_t)(&l_7f);
        t62 = l_90;
        t63 = ((struct o_10077ba0_v22 *)l_90)->f_0;
        l_80 = (uint8_t)((uint8_t)t63);
        l_7f = (uint8_t)((struct o_10077ba0_v22 *)t62)->f_1;
        l_8c = (uintptr_t)(&l_7e);
        l_90 = t62 + 2u;
        l_91 = (uint8_t)1u;
        eax = (uintptr_t)(&l_7e);
        ecx = t62 + 2u;
        edi = ebp;
        loc_8c = (uintptr_t)(&l_7e);
        loc_88 = l_88.f_0;
        loc_84 = l_84.f_0_4;
        loc_90 = t62 + 2u;
    }
    goto L_1021b98d;
L_1021b935:;
E_1021b935:;
    eax = l_8c;
L_1021b939:;
E_1021b939:;
    if (((uint32_t)eax - (uint32_t)ebx) != 1u)
    {
        edx = (uint32_t)eax - (uint32_t)ebx;
        goto L_1021b96f;
    }
    edx = (uint32_t)eax - (uint32_t)ebx;
E_1021b942:;
    t67 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t67) != 0x5fu)
    {
        goto L_1021b96f;
    }
    ebp = l_90;
E_1021b94c:;
    t68 = ((struct o_10038520_v118 *)ebp)->f_1;
    l_91 = (uint8_t)((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx)));
    l_90 = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
    if (((uint8_t)t68) != 0x5fu)
    {
        ecx = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
        loc_90 = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
        goto L_1021b966;
    }
    ecx = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
E_1021b963:;
    ecx = (uint32_t)ecx + 1u;
    loc_88 = l_88.f_0;
    loc_84 = l_84.f_0_4;
    loc_8c = l_8c;
    goto L_1021b989;
L_1021b966:;
E_1021b966:;
    *((uint8_t *)ebx) = (uint8_t)0x20u;
    eax = l_8c;
    loc_8c = l_8c;
    loc_88 = l_88.f_0;
    loc_84 = l_84.f_0_4;
    loc_90 = l_90;
    goto L_1021b98d;
L_1021b96f:;
E_1021b96f:;
    l_91 = (uint8_t)((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx)));
    if (((struct o_1021b3f0_1 *)self)->f_c_1 != 0u)
    {
    E_1021b97e:;
        l_91 = (uint8_t)1u;
    }
E_1021b983:;
    ecx = (uintptr_t)(((unsigned char *)l_90 + ((int32_t)((uint32_t)edx))));
    loc_88 = l_88.f_0;
    loc_84 = l_84.f_0_4;
    loc_8c = l_8c;
    goto L_1021b989;
L_1021ba1e:;
E_1021ba1e:;
    t70 = ((struct o_1021b3f0_1 *)self)->f_a_2;
    t71 = l_a4.f_0;
    ((struct o_1021b3f0_1 *)self)->f_a_2 = (uint16_t)((uint16_t)(t70 + l_84.f_0_2));
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = t71;
    *out_ebp = l_9c.f_0;
    return;
}

#undef l_7e
#undef l_7f
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_91
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_drawClipString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) FaqWndTextBox_drawClipString(((a0) == 0x1021b42du ? 1u : (a0) == 0x1021b445u ? 2u : (a0) == 0x1021b44eu ? 3u : (a0) == 0x1021b457u ? 4u : (a0) == 0x1021b461u ? 5u : (a0) == 0x1021b46du ? 6u : (a0) == 0x1021b482u ? 7u : (a0) == 0x1021b48du ? 8u : (a0) == 0x1021b498u ? 9u : (a0) == 0x1021b4c5u ? 10u : (a0) == 0x1021b4e8u ? 11u : (a0) == 0x1021b4f5u ? 12u : (a0) == 0x1021b525u ? 13u : (a0) == 0x1021b536u ? 14u : (a0) == 0x1021b559u ? 15u : (a0) == 0x1021b562u ? 16u : (a0) == 0x1021b571u ? 17u : (a0) == 0x1021b57eu ? 18u : (a0) == 0x1021b583u ? 19u : (a0) == 0x1021b591u ? 20u : (a0) == 0x1021b594u ? 21u : (a0) == 0x1021b59au ? 22u : (a0) == 0x1021b5a1u ? 23u : (a0) == 0x1021b5aeu ? 24u : (a0) == 0x1021b5bau ? 25u : (a0) == 0x1021b5c3u ? 26u : (a0) == 0x1021b5f8u ? 27u : (a0) == 0x1021b60eu ? 28u : (a0) == 0x1021b63eu ? 29u : (a0) == 0x1021b656u ? 30u : (a0) == 0x1021b65bu ? 31u : (a0) == 0x1021b662u ? 32u : (a0) == 0x1021b66eu ? 33u : (a0) == 0x1021b672u ? 34u : (a0) == 0x1021b695u ? 35u : (a0) == 0x1021b69au ? 36u : (a0) == 0x1021b6a1u ? 37u : (a0) == 0x1021b6adu ? 38u : (a0) == 0x1021b6b8u ? 39u : (a0) == 0x1021b6c0u ? 40u : (a0) == 0x1021b6c2u ? 41u : (a0) == 0x1021b6c6u ? 42u : (a0) == 0x1021b6f3u ? 43u : (a0) == 0x1021b716u ? 44u : (a0) == 0x1021b725u ? 45u : (a0) == 0x1021b72eu ? 46u : (a0) == 0x1021b73eu ? 47u : (a0) == 0x1021b74du ? 48u : (a0) == 0x1021b755u ? 49u : (a0) == 0x1021b769u ? 50u : (a0) == 0x1021b774u ? 51u : (a0) == 0x1021b77cu ? 52u : (a0) == 0x1021b77eu ? 53u : (a0) == 0x1021b782u ? 54u : (a0) == 0x1021b7afu ? 55u : (a0) == 0x1021b7d2u ? 56u : (a0) == 0x1021b7d6u ? 57u : (a0) == 0x1021b7deu ? 58u : (a0) == 0x1021b7e7u ? 59u : (a0) == 0x1021b7fau ? 60u : (a0) == 0x1021b809u ? 61u : (a0) == 0x1021b811u ? 62u : (a0) == 0x1021b81cu ? 63u : (a0) == 0x1021b849u ? 64u : (a0) == 0x1021b86cu ? 65u : (a0) == 0x1021b870u ? 66u : (a0) == 0x1021b87bu ? 67u : (a0) == 0x1021b888u ? 68u : (a0) == 0x1021b897u ? 69u : (a0) == 0x1021b8a3u ? 70u : (a0) == 0x1021b8abu ? 71u : (a0) == 0x1021b8b6u ? 72u : (a0) == 0x1021b8e3u ? 73u : (a0) == 0x1021b91cu ? 74u : (a0) == 0x1021b935u ? 75u : (a0) == 0x1021b939u ? 76u : (a0) == 0x1021b942u ? 77u : (a0) == 0x1021b94cu ? 78u : (a0) == 0x1021b963u ? 79u : (a0) == 0x1021b966u ? 80u : (a0) == 0x1021b96fu ? 81u : (a0) == 0x1021b97eu ? 82u : (a0) == 0x1021b983u ? 83u : (a0) == 0x1021b989u ? 84u : (a0) == 0x1021b98du ? 85u : (a0) == 0x1021b99cu ? 86u : (a0) == 0x1021b9aeu ? 87u : (a0) == 0x1021b9b2u ? 88u : (a0) == 0x1021b9c2u ? 89u : (a0) == 0x1021b9cfu ? 90u : (a0) == 0x1021b9d3u ? 91u : (a0) == 0x1021b9ddu ? 92u : (a0) == 0x1021ba06u ? 93u : (a0) == 0x1021ba0du ? 94u : (a0) == 0x1021ba1eu ? 95u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uint8_t *)(uintptr_t)(a6), (struct o_10003640_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
