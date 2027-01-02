/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216d30 */
#define XI_TYPED
#include "mojishadow_do_next_char_to_sq_10216d30.h"
#include "FaqWndClipTextBox_ctor_102173a0.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "mojishadow_wrapper_d_10216ce0.h"

uint32_t mojishadow_do_next_char_to_sq(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint8_t *arg1, struct o_10003640_1 *arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_92 (*(uint8_t *)(uintptr_t)(xi_my + (-146)))
#define l_91 (*(uint8_t *)(uintptr_t)(xi_my + (-145)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uintptr_t *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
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
    uint8_t l_92;
    uint8_t l_91;
    uintptr_t l_90;
    uintptr_t l_8c;
    struct o_10005a40_v6146 l_88;
    uint32_t l_84;
    uint8_t l_80;
    uint8_t l_7f;
    struct x_YmMcb l_7e;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_84;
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
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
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
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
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
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uint32_t t90;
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
            goto E_10216d72;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            goto E_10216d8a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            goto E_10216d93;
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
            loc_84 = l_84;
            goto E_10216d9c;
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
            loc_84 = l_84;
            goto E_10216da6;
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
            loc_84 = l_84;
            goto E_10216db2;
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
            loc_84 = l_84;
            goto E_10216dc7;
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
            loc_84 = l_84;
            goto E_10216dd6;
        case 9:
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
            loc_84 = l_84;
            goto E_10216ddf;
        case 10:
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
            loc_84 = l_84;
            goto E_10216dec;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e1c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e20;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e25;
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
            loc_84 = l_84;
            goto E_10216e2e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e51;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e5a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e69;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e76;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e7b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e89;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e8c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e92;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216e99;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216ea6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216eb2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216ebb;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216ef2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216ef6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216efb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f09;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f39;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f3d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f42;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f52;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f57;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f5e;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f6a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f6e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f8d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f92;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216f99;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fa5;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fb0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fb8;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fbe;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216feb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216fef;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10216ff4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021700b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021701a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217023;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217033;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217042;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021704a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_1021705e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217069;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217071;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217073;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021707b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170a8;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170b0;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170cc;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170d0;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170d8;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170e1;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102170f4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217103;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021710b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217116;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217143;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217147;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021714c;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217163;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217167;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217172;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021717f;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021718e;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021719a;
        case 80:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102171a2;
        case 81:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102171ad;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102171da;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102171de;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102171e3;
        case 85:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021721f;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021723b;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021723f;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217248;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217252;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_10217269;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            goto E_10217273;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021727c;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021728b;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217290;
        case 95:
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
            loc_84 = l_84;
            goto E_10217296;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102172a1;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102172ce;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102172d2;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102172d7;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            loc_90 = l_90;
            loc_84 = l_84;
            goto E_102172ed;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            loc_88 = l_88.f_0;
            loc_84 = l_84;
            goto E_102172f1;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_90 = l_90;
            loc_88 = l_88.f_0;
            loc_84 = l_84;
            goto E_102172f5;
        case 103:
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
            loc_84 = l_84;
            goto E_102172f9;
        case 104:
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
            loc_84 = l_84;
            goto E_10217308;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021731a;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021731e;
        case 107:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021732a;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021733a;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021733e;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217344;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217371;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10217375;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1021737a;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_84 = l_84;
            goto E_1021737f;
        default:
            break;
    }
    l_98.f_0 = in_ebx;
    l_9c.f_0 = in_ebp;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    l_91 = (uint8_t)0u;
    l_90 = (uintptr_t)arg1;
    l_8c = (uintptr_t)(&l_80);
    l_92 = (uint8_t)2u;
    l_88.f_0 = 0u;
    l_84 = 0u;
    if (((uint8_t)arg4) == 0u)
    {
        eax = (uintptr_t)(&l_80);
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg4);
        edx = in_edx;
        ebx = (uintptr_t)(&l_80);
        loc_98 = in_ebx;
        loc_9c = in_ebp;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
        loc_90 = (uintptr_t)arg1;
        loc_8c = (uintptr_t)(&l_80);
        loc_88 = 0u;
        loc_84 = 0u;
    }
    else
    {
    E_10216d72:;
        l_80 = (uint8_t)((uint8_t)arg4);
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
    E_10216d8a:;
        l_ac.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        font_char_advance(eax, (uintptr_t)l_a8, eax, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    E_10216d93:;
        t6 = l_8c;
        eax = t6;
        ebx = t6;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_90 = l_90;
        loc_8c = l_8c;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
    }
E_10216d9c:;
    t7 = *arg1;
    if (((uint8_t)t7) == 0u)
    {
        edi = 0u;
        goto L_10217308;
    }
    edi = 0u;
L_10216da6:;
E_10216da6:;
    if (((uint16_t)arg3) == 0u)
    {
        goto L_10216dc7;
    }
E_10216db2:;
    if (((int32_t)(loc_84 + 0xeu)) > ((int32_t)((uint16_t)arg3)))
    {
        ecx = (uint16_t)arg3;
        edx = loc_84 + 0xeu;
        goto L_10217308;
    }
L_10216dc7:;
E_10216dc7:;
    if ((*((uint8_t *)loc_90)) == 0xau)
    {
        goto L_10217296;
    }
    ecx = ((uint32_t)loc_90 & 0xffffff00u) | (*((uint8_t *)loc_90));
E_10216dd6:;
    if (((uint8_t)ecx) == 0xdu)
    {
        goto L_10217296;
    }
E_10216ddf:;
    if (((uint32_t)(eax - (uintptr_t)(&l_80))) <= 0x7cu)
    {
        goto L_10216e2e;
    }
E_10216dec:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    l_a8 = (struct o_10002760_0 *)arg6;
    l_ac.f_0 = (uintptr_t)arg2;
    l_b0.f_0 = (uintptr_t)(&l_80);
    t8 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
    l_b4.f_0 = t8;
    t9 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
    l_b8.f_0 = t9;
    *out_eax = t8;
    *out_edx = (uintptr_t)(&l_80);
    t10 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t9, t8, (uintptr_t)(&l_80), &pnx_callee_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10216e1c:;
    if (((uint8_t)eax) != 0u)
    {
    E_10216e20:;
        l_91 = (uint8_t)1u;
    }
E_10216e25:;
    edi = l_88.f_0;
    loc_88 = l_88.f_0;
    loc_84 = l_84;
    loc_90 = l_90;
L_102172f1:;
E_102172f1:;
    eax = (uintptr_t)(&l_80);
L_102172f5:;
E_102172f5:;
    l_8c = eax;
    loc_8c = eax;
L_102172f9:;
E_102172f9:;
    t83 = *((uint8_t *)loc_90);
    if (((uint8_t)t83) != 0u)
    {
        ebx = eax;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        goto L_10216da6;
    }
    ecx = loc_90;
    ebx = eax;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
    loc_a4 = l_a4.f_0;
L_10217308:;
E_10217308:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg5);
        goto L_1021731e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_80;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg5);
E_1021731a:;
    if (((uint8_t)ecx) == 0u)
    {
        loc_84 = l_84;
        goto L_1021737f;
    }
L_1021731e:;
E_1021731e:;
    if (((uint16_t)arg3) == 0u)
    {
        goto L_1021733a;
    }
E_1021732a:;
    if (((int32_t)(l_84 + 0xeu)) > ((int32_t)((uint16_t)arg3)))
    {
        eax = (uint16_t)arg3;
        edx = l_84 + 0xeu;
        loc_84 = l_84;
        goto L_1021737f;
    }
L_1021733a:;
E_1021733a:;
    if (((uint8_t)ecx) != 0u)
    {
    E_1021733e:;
        ((struct o_1000de20_2 *)ebx)->f_0 = (uint8_t)((uint8_t)ecx);
        ((struct o_1000de20_2 *)ebx)->f_1 = (uint8_t)0u;
    }
E_10217344:;
    l_a8 = (struct o_10002760_0 *)arg6;
    l_ac.f_0 = (uintptr_t)arg2;
    l_b0.f_0 = (uintptr_t)(&l_80);
    t84 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
    l_b4.f_0 = t84;
    t85 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
    l_b8.f_0 = t85;
    *out_eax = t84;
    *out_edx = (uintptr_t)(&l_80);
    t86 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t85, t84, (uintptr_t)(&l_80), &pnx_callee_eax));
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_10217371:;
    if (((uint8_t)eax) != 0u)
    {
    E_10217375:;
        l_91 = (uint8_t)1u;
    }
E_1021737a:;
    t88 = l_84;
    l_84 = (uint32_t)(t88 + 0xeu);
    loc_84 = t88 + 0xeu;
L_1021737f:;
E_1021737f:;
    t89 = ((struct o_10216d30_1 *)self)->f_a;
    t90 = l_91;
    ((struct o_10216d30_1 *)self)->f_a = (uint16_t)((uint16_t)(t89 + ((uint16_t)loc_84)));
    *out_ebx = l_98.f_0;
    *out_esi = l_a0.f_0;
    *out_edi = l_a4.f_0;
    *out_ebp = l_9c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | t90;
L_10216e2e:;
E_10216e2e:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)ecx);
    t12 = l_8c;
    ((struct o_10004f10_v370 *)t12)[1].f_0 = (uint8_t)((struct o_1005e290_0 *)loc_90)->f_1;
    l_a8 = (struct o_10002760_0 *)(&l_88);
    l_ac.f_0 = (uintptr_t)(&l_8c);
    *out_eax = (uintptr_t)(&l_8c);
    *out_ecx = t12;
    *out_edx = (uintptr_t)(&l_88);
    {
        l_a8 = (struct o_10002760_0 *)(&l_88);
        l_a4.f_0 = l_a4.f_0;
        t13 = menu_cnqframe_fn_1011ce80((*out_ecx), (struct o_10004f10_v370 **)(&l_8c), (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ebp = loc_88;
E_10216e51:;
    l_ac.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    font_char_advance(eax, (uintptr_t)l_a8, eax, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
E_10216e5a:;
    if (l_8c == ebx)
    {
        eax = l_8c;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84;
        goto L_10217308;
    }
    eax = l_8c;
E_10216e69:;
    if (((int32_t)((uint32_t)eax - (uint32_t)ebx)) > 2)
    {
        ecx = (uint32_t)eax - (uint32_t)ebx;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84;
        goto L_10217308;
    }
    ecx = (uint32_t)eax - (uint32_t)ebx;
E_10216e76:;
    if (((int32_t)ecx) <= 1)
    {
        zf = ecx == 1u;
        goto L_10216e8c;
    }
E_10216e7b:;
    t18 = ((struct o_10077ba0_v22 *)l_90)->f_1;
    if (((uint8_t)t18) == 0u)
    {
        edx = l_90;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84;
        goto L_10217308;
    }
    edx = l_90;
E_10216e89:;
    zf = ecx == 1u;
L_10216e8c:;
E_10216e8c:;
    if (!zf)
    {
        goto L_10216f52;
    }
E_10216e92:;
    t19 = l_92;
    if (((uint8_t)t19) > 1u)
    {
        goto L_10216ea6;
    }
E_10216e99:;
    t20 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t20) != 0x20u)
    {
        edx = l_90;
        goto L_10216f52;
    }
L_10216ea6:;
E_10216ea6:;
    if (ebx == (uintptr_t)(&l_80))
    {
        edx = (uintptr_t)(&l_80);
        goto L_10216f52;
    }
E_10216eb2:;
    t21 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t21) != 0x20u)
    {
    E_10216f09:;
        *((uint8_t *)ebx) = (uint8_t)0u;
        l_a8 = (struct o_10002760_0 *)arg6;
        l_ac.f_0 = (uintptr_t)arg2;
        l_b0.f_0 = (uintptr_t)(&l_80);
        t27 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
        l_b4.f_0 = t27;
        t28 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
        l_b8.f_0 = t28;
        *out_eax = t28;
        *out_edx = t27;
        t29 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t28, t27, (uintptr_t)(&l_80), &pnx_callee_eax));
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_10216f39:;
        if (((uint8_t)eax) != 0u)
        {
        E_10216f3d:;
            l_91 = (uint8_t)1u;
        }
    E_10216f42:;
        l_88.f_0 = ebp;
        l_92 = (uint8_t)1u;
        edi = ebp;
        loc_88 = ebp;
        loc_84 = l_84;
        loc_90 = l_90;
    }
    else
    {
        ecx = l_90;
    E_10216ebb:;
        *((uint8_t *)eax) = (uint8_t)0u;
        l_a8 = (struct o_10002760_0 *)arg6;
        l_ac.f_0 = (uintptr_t)arg2;
        l_90 = (uint32_t)((uint32_t)ecx + 1u);
        l_b0.f_0 = (uintptr_t)(&l_80);
        t22 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
        l_b4.f_0 = t22;
        t23 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
        l_b8.f_0 = t23;
        *out_eax = t22;
        *out_edx = (uintptr_t)(&l_80);
        t24 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t23, t22, (uintptr_t)(&l_80), &pnx_callee_eax));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_10216ef2:;
        if (((uint8_t)eax) != 0u)
        {
        E_10216ef6:;
            l_91 = (uint8_t)1u;
        }
    E_10216efb:;
        t26 = l_88.f_0;
        l_92 = (uint8_t)1u;
        edi = t26;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
        loc_90 = l_90;
    }
    goto L_102172f1;
L_10216f52:;
E_10216f52:;
    if (ecx == 1u)
    {
        goto L_10216f5e;
    }
E_10216f57:;
    if (((struct o_10216d30_1 *)self)->f_c == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10216d30_1 *)self)->f_c;
        goto L_10216f8d;
    }
L_10216f5e:;
E_10216f5e:;
    t31 = l_88.f_0;
    if (((int32_t)t31) <= ((int32_t)((struct o_10216d30_1 *)self)->f_8))
    {
        edx = ((struct o_10216d30_1 *)self)->f_8;
        goto L_10216f8d;
    }
    edx = ((struct o_10216d30_1 *)self)->f_8;
E_10216f6a:;
    if (((int32_t)edi) <= 0)
    {
        goto L_10216f8d;
    }
E_10216f6e:;
    l_88.f_0 = (uint32_t)((uint32_t)ebp - (uint32_t)edi);
    t32 = l_84 + 0xfu;
    l_84 = t32;
    l_92 = (uint8_t)1u;
    eax = ebx;
    loc_88 = (uint32_t)ebp - (uint32_t)edi;
    edi = 0u;
    loc_84 = t32;
    loc_90 = l_90;
    goto L_102172f5;
L_10216f8d:;
E_10216f8d:;
    if (ecx == 1u)
    {
        goto L_10216f99;
    }
E_10216f92:;
    if (((struct o_10216d30_1 *)self)->f_c == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10216d30_1 *)self)->f_c;
        goto L_1021700b;
    }
L_10216f99:;
E_10216f99:;
    t33 = l_88.f_0;
    if (((int32_t)t33) <= ((int32_t)((struct o_10216d30_1 *)self)->f_8))
    {
        edx = ((struct o_10216d30_1 *)self)->f_8;
        goto L_1021700b;
    }
    edx = ((struct o_10216d30_1 *)self)->f_8;
E_10216fa5:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (edi != 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_80;
        goto L_10216fba;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_80;
E_10216fb0:;
    if (((uint8_t)eax) == 0u)
    {
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84;
        goto L_10217308;
    }
E_10216fb8:;
L_10216fbe:;
E_10216fbe:;
    l_a8 = (struct o_10002760_0 *)arg6;
    l_ac.f_0 = (uintptr_t)arg2;
    l_b0.f_0 = (uintptr_t)(&l_80);
    t34 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
    l_b4.f_0 = t34;
    t35 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
    l_b8.f_0 = t35;
    *out_eax = t34;
    *out_edx = (uintptr_t)(&l_80);
    t36 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t35, t34, (uintptr_t)(&l_80), &pnx_callee_eax));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_10216feb:;
    if (((uint8_t)eax) != 0u)
    {
    E_10216fef:;
        l_91 = (uint8_t)1u;
    }
L_10216ff4:;
E_10216ff4:;
    t38 = l_84;
    l_92 = (uint8_t)1u;
    l_84 = (uint32_t)(t38 + 0xfu);
    loc_84 = t38 + 0xfu;
    loc_90 = l_90;
L_102172ed:;
E_102172ed:;
    l_88.f_0 = 0u;
    edi = 0u;
    loc_88 = 0u;
    goto L_102172f1;
L_10216fba:;
E_10216fba:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10216ff4;
    }
    goto L_10216fbe;
L_1021700b:;
E_1021700b:;
    t39 = ((struct o_10216d30_1 *)self)->f_c;
    l_92 = (uint8_t)((uint8_t)t39);
    if (((uint8_t)t39) != 0u)
    {
        goto L_10217167;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t39;
E_1021701a:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_102170d0;
    }
E_10217023:;
    t40 = l_88.f_0;
    if (((int32_t)t40) <= ((int32_t)((struct o_10216d30_1 *)self)->f_8))
    {
        edx = ((struct o_10216d30_1 *)self)->f_8;
        goto L_102170cc;
    }
    edx = ((struct o_10216d30_1 *)self)->f_8;
E_10217033:;
    l_a8 = (struct o_10002760_0 *)(&g_10385c60);
    t41 = l_90;
    l_ac.f_0 = t41;
    *out_eax = t41;
    t42 = FaqWndClipTextBox_ctor((struct o_10109790_2 *)(&g_10385c60), edx, t41, (uint32_t)t41 >> 8);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_10217042:;
    if (((uint16_t)eax) == 0u)
    {
        loc_90 = l_90;
    }
    else
    {
    E_1021704a:;
        t45 = l_8c;
        t46 = (uint32_t)((uintptr_t)(((unsigned char *)l_90 + (((uint32_t)t45)))) - ebx);
        l_90 = t46;
        eax = t45;
        ecx = (uint32_t)t45 - (uint32_t)ebx;
        edx = t46;
        ebx = t45;
        loc_90 = t46;
    }
E_1021705e:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (edi != 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_80;
        goto L_10217073;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_80;
E_10217069:;
    if (((uint8_t)eax) == 0u)
    {
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_a4 = l_a4.f_0;
        loc_84 = l_84;
        goto L_10217308;
    }
E_10217071:;
L_1021707b:;
E_1021707b:;
    l_a8 = (struct o_10002760_0 *)arg6;
    l_ac.f_0 = (uintptr_t)arg2;
    l_b0.f_0 = (uintptr_t)(&l_80);
    t47 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
    l_b4.f_0 = t47;
    t48 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
    l_b8.f_0 = t48;
    *out_eax = t48;
    *out_edx = t47;
    t49 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t48, t47, (uintptr_t)(&l_80), &pnx_callee_eax));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_102170a8:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1021714c;
    }
E_102170b0:;
    t51 = l_84;
    l_91 = (uint8_t)1u;
    l_84 = (uint32_t)(t51 + 0xfu);
    l_92 = (uint8_t)2u;
    loc_84 = t51 + 0xfu;
    loc_90 = l_90;
    goto L_102172ed;
L_10217073:;
E_10217073:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1021714c;
    }
    goto L_1021707b;
L_102170cc:;
E_102170cc:;
    edx = ((uint32_t)edx & 0xffffff00u) | l_92;
L_102170d0:;
E_102170d0:;
    if (((uint8_t)edx) != 0u)
    {
        goto L_10217167;
    }
E_102170d8:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_10217167;
    }
E_102170e1:;
    if (((int32_t)(((uint32_t)l_88.f_0 * 2u) - (uint32_t)ebp)) < ((int32_t)((struct o_10216d30_1 *)self)->f_8))
    {
        ecx = ((struct o_10216d30_1 *)self)->f_8;
        goto L_10217167;
    }
    ecx = ((struct o_10216d30_1 *)self)->f_8;
E_102170f4:;
    l_a8 = (struct o_10002760_0 *)(&g_10385c58);
    t52 = l_90;
    l_ac.f_0 = t52;
    *out_eax = eax;
    t53 = FaqWndClipTextBox_ctor((struct o_10109790_2 *)(&g_10385c58), t52, t52, (uint32_t)t52 >> 8);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_10217103:;
    if (((uint16_t)eax) == 0u)
    {
        goto L_10217163;
    }
E_1021710b:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
    E_10217116:;
        l_a8 = (struct o_10002760_0 *)arg6;
        l_ac.f_0 = (uintptr_t)arg2;
        l_b0.f_0 = (uintptr_t)(&l_80);
        t56 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
        l_b4.f_0 = t56;
        t57 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
        l_b8.f_0 = t57;
        *out_eax = t56;
        *out_edx = (uintptr_t)(&l_80);
        t58 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t57, t56, (uintptr_t)(&l_80), &pnx_callee_eax));
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
    E_10217143:;
        if (((uint8_t)eax) != 0u)
        {
        E_10217147:;
            l_91 = (uint8_t)1u;
        }
    }
L_1021714c:;
E_1021714c:;
    t60 = l_84;
    l_92 = (uint8_t)2u;
    l_84 = (uint32_t)(t60 + 0xfu);
    loc_84 = t60 + 0xfu;
    loc_90 = l_90;
    goto L_102172ed;
L_10217163:;
E_10217163:;
    eax = l_8c;
L_10217167:;
E_10217167:;
    if (((struct o_10216d30_1 *)self)->f_c != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10216d30_1 *)self)->f_c;
        goto L_1021723f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10216d30_1 *)self)->f_c;
E_10217172:;
    if (((int32_t)((uint32_t)eax - (uint32_t)ebx)) <= 1)
    {
        goto L_1021723f;
    }
    edx = (uint32_t)eax - (uint32_t)ebx;
E_1021717f:;
    l_a8 = (struct o_10002760_0 *)(&g_10385c58);
    t61 = l_90;
    l_ac.f_0 = t61;
    *out_eax = t61;
    t62 = FaqWndClipTextBox_ctor((struct o_10109790_2 *)(&g_10385c58), edx, t61, (uint32_t)t61 >> 8);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1021718e:;
    if (((uint16_t)eax) == 0u)
    {
        goto L_1021723b;
    }
E_1021719a:;
    if (ebx == (uintptr_t)(&l_80))
    {
    E_1021721f:;
        t72 = l_8c;
        t73 = l_90;
        l_92 = (uint8_t)1u;
        t74 = (uint32_t)((uintptr_t)(((unsigned char *)t73 + (((uint32_t)t72)))) - ebx);
        l_90 = t74;
        eax = t72;
        edx = t74;
        loc_8c = l_8c;
        loc_90 = t74;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
    }
    else
    {
    E_102171a2:;
        *((uint8_t *)ebx) = (uint8_t)0u;
        if (l_80 != 0u)
        {
        E_102171ad:;
            l_a8 = (struct o_10002760_0 *)arg6;
            l_ac.f_0 = (uintptr_t)arg2;
            l_b0.f_0 = (uintptr_t)(&l_80);
            t65 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
            l_b4.f_0 = t65;
            t66 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
            l_b8.f_0 = t66;
            *out_eax = t66;
            *out_edx = t65;
            t67 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t66, t65, (uintptr_t)(&l_80), &pnx_callee_eax));
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
        E_102171da:;
            if (((uint8_t)eax) != 0u)
            {
            E_102171de:;
                l_91 = (uint8_t)1u;
            }
        }
    E_102171e3:;
        l_8c = (uintptr_t)(&l_80);
        l_8c = (uintptr_t)(&l_7f);
        t69 = l_90;
        t70 = ((struct o_10077ba0_v22 *)l_90)->f_0;
        l_80 = (uint8_t)((uint8_t)t70);
        t71 = ((struct o_10077ba0_v22 *)t69)->f_1;
        l_7f = (uint8_t)((uint8_t)t71);
        l_8c = (uintptr_t)(&l_7e);
        l_90 = t69 + 2u;
        l_92 = (uint8_t)1u;
        eax = (uintptr_t)(&l_7e);
        edx = (((uint32_t)edx | t70) & 0xffffff00u) | t71;
        edi = ebp;
        loc_8c = (uintptr_t)(&l_7e);
        loc_90 = t69 + 2u;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
    }
    goto L_102172f9;
L_1021723b:;
E_1021723b:;
    eax = l_8c;
L_1021723f:;
E_1021723f:;
    if (((uint32_t)eax - (uint32_t)ebx) != 1u)
    {
        edx = (uint32_t)eax - (uint32_t)ebx;
        goto L_1021727c;
    }
    edx = (uint32_t)eax - (uint32_t)ebx;
E_10217248:;
    t75 = ((struct o_10077ba0_v22 *)l_90)->f_0;
    if (((uint8_t)t75) != 0x5fu)
    {
        goto L_1021727c;
    }
    ebp = l_90;
E_10217252:;
    t76 = ((struct o_10038520_v118 *)ebp)->f_1;
    l_92 = (uint8_t)((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx)));
    l_90 = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
    if (((uint8_t)t76) != 0x5fu)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | t76;
        loc_90 = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
    E_10217273:;
        *((uint8_t *)ebx) = (uint8_t)0x20u;
        eax = l_8c;
        loc_8c = l_8c;
        loc_90 = l_90;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
    }
    else
    {
        ecx = (uintptr_t)(&((struct o_10038520_v118 *)ebp)->f_1);
        edx = ((uint32_t)edx & 0xffffff00u) | t76;
    E_10217269:;
        l_90 = (uint32_t)((uint32_t)ecx + 1u);
        loc_8c = l_8c;
        loc_90 = (uint32_t)ecx + 1u;
        loc_88 = l_88.f_0;
        loc_84 = l_84;
    }
    goto L_102172f9;
L_1021727c:;
E_1021727c:;
    l_92 = (uint8_t)((uint8_t)(((uint8_t)eax) - ((uint8_t)ebx)));
    if (((struct o_10216d30_1 *)self)->f_c != 0u)
    {
    E_1021728b:;
        l_92 = (uint8_t)1u;
    }
E_10217290:;
    t77 = l_90;
    l_90 = (uint32_t)((uint32_t)edx + (uint32_t)t77);
    loc_8c = l_8c;
    loc_90 = (uint32_t)edx + (uint32_t)t77;
    loc_88 = l_88.f_0;
    loc_84 = l_84;
    goto L_102172f9;
L_10217296:;
E_10217296:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    if (l_80 != 0u)
    {
    E_102172a1:;
        l_a8 = (struct o_10002760_0 *)arg6;
        l_ac.f_0 = (uintptr_t)arg2;
        l_b0.f_0 = (uintptr_t)(&l_80);
        t78 = l_84 + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_2));
        l_b4.f_0 = t78;
        t79 = (uint32_t)edi + ((uint32_t)((int16_t)((struct o_10216d30_1 *)self)->f_0));
        l_b8.f_0 = t79;
        *out_eax = t79;
        t80 = (XI_AT(-188) mojishadow_wrapper_d((struct o_10214470_v13 *)arg2, arg6, t79, t78, (uintptr_t)(&l_80), &pnx_callee_eax));
        eax = t80;
    E_102172ce:;
        if (((uint8_t)eax) != 0u)
        {
        E_102172d2:;
            l_91 = (uint8_t)1u;
        }
    }
E_102172d7:;
    t81 = l_84 + 0x10u;
    l_84 = t81;
    t82 = l_90 + 1u;
    l_90 = t82;
    edx = t81;
    loc_84 = t81;
    loc_90 = t82;
    goto L_102172ed;
    return 0u;
}

#undef l_7e
#undef l_7f
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_91
#undef l_92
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
#define mojishadow_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) mojishadow_do_next_char_to_sq(((a0) == 0x10216d72u ? 1u : (a0) == 0x10216d8au ? 2u : (a0) == 0x10216d93u ? 3u : (a0) == 0x10216d9cu ? 4u : (a0) == 0x10216da6u ? 5u : (a0) == 0x10216db2u ? 6u : (a0) == 0x10216dc7u ? 7u : (a0) == 0x10216dd6u ? 8u : (a0) == 0x10216ddfu ? 9u : (a0) == 0x10216decu ? 10u : (a0) == 0x10216e1cu ? 11u : (a0) == 0x10216e20u ? 12u : (a0) == 0x10216e25u ? 13u : (a0) == 0x10216e2eu ? 14u : (a0) == 0x10216e51u ? 15u : (a0) == 0x10216e5au ? 16u : (a0) == 0x10216e69u ? 17u : (a0) == 0x10216e76u ? 18u : (a0) == 0x10216e7bu ? 19u : (a0) == 0x10216e89u ? 20u : (a0) == 0x10216e8cu ? 21u : (a0) == 0x10216e92u ? 22u : (a0) == 0x10216e99u ? 23u : (a0) == 0x10216ea6u ? 24u : (a0) == 0x10216eb2u ? 25u : (a0) == 0x10216ebbu ? 26u : (a0) == 0x10216ef2u ? 27u : (a0) == 0x10216ef6u ? 28u : (a0) == 0x10216efbu ? 29u : (a0) == 0x10216f09u ? 30u : (a0) == 0x10216f39u ? 31u : (a0) == 0x10216f3du ? 32u : (a0) == 0x10216f42u ? 33u : (a0) == 0x10216f52u ? 34u : (a0) == 0x10216f57u ? 35u : (a0) == 0x10216f5eu ? 36u : (a0) == 0x10216f6au ? 37u : (a0) == 0x10216f6eu ? 38u : (a0) == 0x10216f8du ? 39u : (a0) == 0x10216f92u ? 40u : (a0) == 0x10216f99u ? 41u : (a0) == 0x10216fa5u ? 42u : (a0) == 0x10216fb0u ? 43u : (a0) == 0x10216fb8u ? 44u : (a0) == 0x10216fbau ? 45u : (a0) == 0x10216fbeu ? 46u : (a0) == 0x10216febu ? 47u : (a0) == 0x10216fefu ? 48u : (a0) == 0x10216ff4u ? 49u : (a0) == 0x1021700bu ? 50u : (a0) == 0x1021701au ? 51u : (a0) == 0x10217023u ? 52u : (a0) == 0x10217033u ? 53u : (a0) == 0x10217042u ? 54u : (a0) == 0x1021704au ? 55u : (a0) == 0x1021705eu ? 56u : (a0) == 0x10217069u ? 57u : (a0) == 0x10217071u ? 58u : (a0) == 0x10217073u ? 59u : (a0) == 0x1021707bu ? 60u : (a0) == 0x102170a8u ? 61u : (a0) == 0x102170b0u ? 62u : (a0) == 0x102170ccu ? 63u : (a0) == 0x102170d0u ? 64u : (a0) == 0x102170d8u ? 65u : (a0) == 0x102170e1u ? 66u : (a0) == 0x102170f4u ? 67u : (a0) == 0x10217103u ? 68u : (a0) == 0x1021710bu ? 69u : (a0) == 0x10217116u ? 70u : (a0) == 0x10217143u ? 71u : (a0) == 0x10217147u ? 72u : (a0) == 0x1021714cu ? 73u : (a0) == 0x10217163u ? 74u : (a0) == 0x10217167u ? 75u : (a0) == 0x10217172u ? 76u : (a0) == 0x1021717fu ? 77u : (a0) == 0x1021718eu ? 78u : (a0) == 0x1021719au ? 79u : (a0) == 0x102171a2u ? 80u : (a0) == 0x102171adu ? 81u : (a0) == 0x102171dau ? 82u : (a0) == 0x102171deu ? 83u : (a0) == 0x102171e3u ? 84u : (a0) == 0x1021721fu ? 85u : (a0) == 0x1021723bu ? 86u : (a0) == 0x1021723fu ? 87u : (a0) == 0x10217248u ? 88u : (a0) == 0x10217252u ? 89u : (a0) == 0x10217269u ? 90u : (a0) == 0x10217273u ? 91u : (a0) == 0x1021727cu ? 92u : (a0) == 0x1021728bu ? 93u : (a0) == 0x10217290u ? 94u : (a0) == 0x10217296u ? 95u : (a0) == 0x102172a1u ? 96u : (a0) == 0x102172ceu ? 97u : (a0) == 0x102172d2u ? 98u : (a0) == 0x102172d7u ? 99u : (a0) == 0x102172edu ? 100u : (a0) == 0x102172f1u ? 101u : (a0) == 0x102172f5u ? 102u : (a0) == 0x102172f9u ? 103u : (a0) == 0x10217308u ? 104u : (a0) == 0x1021731au ? 105u : (a0) == 0x1021731eu ? 106u : (a0) == 0x1021732au ? 107u : (a0) == 0x1021733au ? 108u : (a0) == 0x1021733eu ? 109u : (a0) == 0x10217344u ? 110u : (a0) == 0x10217371u ? 111u : (a0) == 0x10217375u ? 112u : (a0) == 0x1021737au ? 113u : (a0) == 0x1021737fu ? 114u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uint8_t *)(uintptr_t)(a5), (struct o_10003640_1 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
