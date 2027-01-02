/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fishing_update_target_window_10088bd0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkTarget_SetName_10150a30.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "fn_103149e0_103149e0.h"
#include "input_action_value_get_10123970.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t fishing_update_target_window(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, struct o_10088bd0_v858 **machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double d123;
    double d2;
    double d23;
    double d27;
    double d28;
    double d34;
    double d42;
    double d6;
    double d65;
    double d7;
    double d70;
    double d79;
    double d80;
    double d87;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t124;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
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
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10088be3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10088be9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088bfa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088c01;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088c0b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088c28;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088c3a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10088c3f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10088c47;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10088c56;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088c61;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088c88;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088c91;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ca1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ca7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088cac;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088cb1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088cc4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ccc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088cd9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ced;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088cf9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088cfe;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d03;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d28;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d31;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d39;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d40;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d45;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d53;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d83;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088d97;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088dab;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088dcb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088dd5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088deb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e01;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e17;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e3a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10088e5c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088e68;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e71;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e84;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088e8c;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ea4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ea9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ec5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088ed4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088edd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088eea;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ef0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f04;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f18;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f2d;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f37;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f4d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f63;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f7a;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f80;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10088f85;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088f9b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fa3;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fac;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fb4;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fbc;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4;
            goto E_10088fc6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fd8;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4;
            goto E_10088fe7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088fee;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10088ff4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10088ffd;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089013;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1008901a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089029;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089036;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089038;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1008903d;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1008904c;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008905b;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089061;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089066;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008906b;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089082;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008908d;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089092;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089097;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100890a7;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100890cc;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100890ce;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100890de;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (((struct o_10088bd0_v793 *)g_10487ee0)->f_4 != 0)
    {
        eax = g_10487ee0;
        goto L_10088be9;
    }
E_10088be3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10088be9:;
E_10088be9:;
    l_10.f_0 = in_edi;
    if ((g_10487eb4 + 1u) > 3u)
    {
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_10088f85;
    }
    ecx = g_10487eb4 + 1u;
E_10088bfa:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_10088c01;
        case 1:
            goto L_10088c61;
        case 2:
            goto L_10088c88;
        case 3:
            goto L_10088e5c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10088c01:;
E_10088c01:;
    if (g_10578478 == 0)
    {
        edx = in_edx;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = g_10578478;
    E_10088c0b:;
        l_14.f_0 = (uintptr_t)(&g_1035baec);
        ((struct o_10088bd0_v692 *)ecx)->f_65 = (uint8_t)2u;
        ((struct o_10088bd0_v692 *)ecx)->f_68 = 0x80808080u;
        *out_eax = ecx;
        *out_edx = in_edx;
        t116 = CTkTarget_SetName((struct o_10150a30_0 *)g_10578478, l_14.f_0, out_ecx, out_edx);
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
    E_10088c28:;
        l_14.f_0 = 0u;
        l_18.f_0 = 1u;
        l_1c.f_0 = (uintptr_t)(&g_1035bad8);
        *out_ebx = 0u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035bad8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t118 = (*out_edx);
        edx = t118;
    E_10088c3a:;
        eax = g_10487ee0;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
E_10088c3f:;
    if (((int32_t)((struct o_10088bd0_v719 *)eax)->f_24) < 2)
    {
        ecx = ((struct o_10088bd0_v719 *)eax)->f_24;
    E_10088c47:;
        *((uint16_t *)((unsigned char *)&g_10485ff0.f_0_4 + 2)) = (uint16_t)g_1035b564[(int32_t)((uint32_t)ecx)];
    }
E_10088c56:;
    t119 = g_10487eb4;
    g_10487eb4 = (uint32_t)(t119 + 1u);
L_10088f85:;
E_10088f85:;
    t120 = ((struct o_10088bd0_v723 *)eax)->f_c + (uint32_t)((struct o_10088bd0_v723 *)eax)->f_4;
    ((struct o_10088bd0_v723 *)eax)->f_4 = t120;
    t121 = ((struct o_10088bd0_v793 *)g_10487ee0)->f_4;
    if (((int32_t)t121) >= 0)
    {
        eax = g_10487ee0;
        edi = loc_10;
    }
    else
    {
        eax = g_10487ee0;
        edi = loc_10;
    E_10088f9b:;
        ((struct o_1001af60_v5 *)eax)->f_4 = 0u;
        eax = g_10487ee0;
    }
E_10088fa3:;
    if (((int32_t)((struct o_10088bd0_v731 *)eax)->f_4) <= ((int32_t)((struct o_10088bd0_v731 *)eax)->f_0))
    {
        edx = ((struct o_10088bd0_v731 *)eax)->f_4;
    }
    else
    {
        ecx = ((struct o_10088bd0_v731 *)eax)->f_0;
        edx = ((struct o_10088bd0_v731 *)eax)->f_4;
    E_10088fac:;
        ((struct o_1001af60_v5 *)eax)->f_4 = ecx;
        eax = g_10487ee0;
    }
E_10088fb4:;
    t122 = g_10578478;
    if (t122 == 0)
    {
        loc_4 = l_4;
    }
    else
    {
    E_10088fbc:;
        l_4 = *((uintptr_t *)eax);
        if ((*((uintptr_t *)eax)) == 0)
        {
            loc_4 = *((uintptr_t *)eax);
        }
        else
        {
            ecx = *((uintptr_t *)eax);
            loc_4 = *((uintptr_t *)eax);
        E_10088fc6:;
            d123 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_100215c0_v83 *)eax)->f_4)) * ((double)g_1032a3c8)) / ((double)((int32_t)loc_4)));
            xi_fpush(pnx_st, pnx_top, d123);
            t124 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t124;
        E_10088fd8:;
            ((struct o_10076ab0_v1965 *)g_106643a8)->f_3a = (uint16_t)((uint16_t)eax);
            eax = g_10487ee0;
            loc_4 = l_4;
        }
    }
E_10088fe7:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    return ((struct o_1001af60_v5 *)eax)->f_4;
L_10088c61:;
E_10088c61:;
    g_10487eb8 = 0u;
    g_10487ebc = 0u;
    g_10487ec0 = 0u;
    g_10487ec4 = 0u;
    g_10487eb4 = 1u;
    loc_4 = self;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    goto L_10088f85;
L_10088c88:;
E_10088c88:;
    l_14.f_0 = 4u;
    l_18.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        *out_ecx = ecx;
        t62 = (XI_AT(-28) input_action_value_get_10123970(0x3fu, 4u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    d65 = xi_fpop(pnx_st, pnx_top);
    eax = t62;
    ecx = t63;
    edx = t64;
    x0 = d65;
E_10088c91:;
    if (x0 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10088ca1:;
        t66 = g_10487ec4;
        g_10487ec4 = (uint32_t)(t66 + 1u);
    }
E_10088ca7:;
    *out_ecx = ecx;
    *out_edx = edx;
    t67 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    d70 = xi_fpop(pnx_st, pnx_top);
    eax = t67;
    ecx = t68;
    edx = t69;
    x0 = d70;
E_10088cac:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t71 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t72 = (uint32_t)(*out_edx);
    eax = t71;
    edx = t72;
E_10088cb1:;
    t73 = (uint32_t)eax + g_10487ebc;
    t74 = g_10487ebc;
    g_10487ebc = t73;
    if (((int32_t)((uint32_t)eax + t74)) <= 5)
    {
        ecx = t73;
    }
    else
    {
        ecx = t73;
    E_10088cc4:;
        t75 = g_10487ec4;
        if (t75 != 0u)
        {
        E_10088ccc:;
            *out_edx = edx;
            t76 = g_10487ee0;
            t77 = CTkInputCtrl_fn_10014cf0(t76, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t78 = (*out_edx);
            d79 = xi_fpop(pnx_st, pnx_top);
            eax = t77;
            edx = t78;
            edi = t76 + 4u;
            x0 = d79;
        E_10088cd9:;
            *out_edx = edx;
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((int32_t)((struct o_10088bd0_v793 *)g_10487ee0)->f_18))) * ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d80);
            t81 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t82 = (uint32_t)(*out_edx);
            eax = t81;
            edx = t82;
        E_10088ced:;
            t83 = (uint32_t)eax + (uint32_t)((struct o_10004ed0_0 *)edi)->f_0;
            ((struct o_10004ed0_0 *)edi)->f_0 = t83;
            g_10487ec4 = 0u;
            ecx = t83;
        }
    }
E_10088cf9:;
    *out_ecx = ecx;
    *out_edx = edx;
    t84 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t85 = (*out_ecx);
    t86 = (*out_edx);
    d87 = xi_fpop(pnx_st, pnx_top);
    eax = t84;
    ecx = t85;
    edx = t86;
    x0 = d87;
E_10088cfe:;
    xi_fpush(pnx_st, pnx_top, x0);
    t88 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t88;
E_10088d03:;
    t89 = (uint32_t)g_10487eb8 + ((uint32_t)eax * ((struct o_10088bd0_v793 *)g_10487ee0)->f_10);
    t90 = g_10487ee0;
    t91 = ((struct o_10088bd0_v793 *)g_10487ee0)->f_10;
    t92 = g_10487eb8;
    g_10487eb8 = t89;
    if (((int32_t)((uint32_t)t92 + ((uint32_t)eax * t91))) < 6000)
    {
        eax = t90;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_10088f85;
    }
    ecx = t89;
    edx = (uint32_t)eax * t91;
    eax = t90;
E_10088d28:;
    t93 = ((struct o_1001af60_v5 *)eax)->f_4;
    if (t93 == 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_10088f85;
    }
E_10088d31:;
    ((struct o_10088bd0_v832 *)eax)->f_2c = 0u;
    *out_eax = (uintptr_t)((struct o_10088bd0_v832 *)eax);
    t94 = (XI_AT(-20) fn_103149e0((void *)ecx, edx, out_edx, 0u));
    t95 = (uint32_t)(*out_edx);
    eax = t94;
    edx = t95;
E_10088d39:;
    if (((int32_t)((uint32_t)eax & 0x80000001u)) >= 0)
    {
        eax = (uint32_t)eax & 0x80000001u;
    }
    else
    {
        eax = (uint32_t)eax & 0x80000001u;
    E_10088d40:;
        eax = (((uint32_t)eax - 1u) | 0xfffffffeu) + 1u;
    }
E_10088d45:;
    t96 = g_10487ee0;
    ((struct o_10088bd0_v793 *)t96)->f_28 = eax;
    *out_eax = eax;
    t97 = (XI_AT(-20) fn_103149e0((void *)t96, edx, out_edx, 0u));
    eax = t97;
E_10088d53:;
    t98 = xi_divs((uint32_t)eax, ((struct o_10088bd0_v793 *)g_10487ee0)->f_8 * 2u);
    t99 = xi_mods((uint32_t)eax, ((struct o_10088bd0_v793 *)g_10487ee0)->f_8 * 2u);
    t100 = (t99 * 0xau) + 0x14u;
    g_10487eb8 = t100;
    t101 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_14.f_0 = t101;
    l_18.f_0 = 0x37687366u;
    *out_eax = *((uintptr_t *)t101);
    t102 = *((uintptr_t *)t101);
    t103 = XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t102)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t101, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t101);
    eax = t103;
E_10088d83:;
    t104 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_14.f_0 = t104;
    l_18.f_0 = 0x38687366u;
    *out_edx = *((uintptr_t *)t104);
    t105 = *((uintptr_t *)t104);
    XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t105)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t104, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t104);
    t106 = (*out_edx);
    edx = t106;
E_10088d97:;
    t107 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_14.f_0 = t107;
    l_18.f_0 = 0x39687366u;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)t107)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t107);
E_10088dab:;
    l_14.f_0 = 0u;
    t108 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_18.f_0 = t108;
    t109 = g_1035b568[(int32_t)((uint32_t)((struct o_10088bd0_v793 *)g_10487ee0)->f_28)];
    l_1c.f_0 = t109;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)t108)))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t108, (uintptr_t)0u, 3u, (uintptr_t)t109, (uintptr_t)t108, (uintptr_t)0u);
E_10088dcb:;
    if (((struct o_10088bd0_1 *)self)->f_a4 != 0)
    {
        edi = (uintptr_t)((struct o_10088bd0_1 *)self)->f_a4;
    E_10088dd5:;
        t110 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_14.f_0 = t110;
        l_18.f_0 = 0x37687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t110);
    E_10088deb:;
        t111 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_14.f_0 = t111;
        l_18.f_0 = 0x38687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t111);
    E_10088e01:;
        t112 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_14.f_0 = t112;
        l_18.f_0 = 0x39687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t112);
    E_10088e17:;
        l_14.f_0 = 0u;
        t113 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_18.f_0 = t113;
        t114 = g_1035b568[(int32_t)((uint32_t)((struct o_10088bd0_v793 *)g_10487ee0)->f_28)];
        l_1c.f_0 = t114;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 3u, (uintptr_t)t114, (uintptr_t)t113, (uintptr_t)0u);
    }
E_10088e3a:;
    t115 = g_10487eb4;
    g_10487ebc = 0u;
    g_10487ec0 = 0u;
    g_10487ec4 = 0u;
    g_10487eb4 = (uint32_t)(t115 + 1u);
L_10088f80:;
E_10088f80:;
    eax = g_10487ee0;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    goto L_10088f85;
L_10088e5c:;
E_10088e5c:;
    d2 = (double)((float)((double)((int32_t)((struct o_10088bd0_v899 *)eax)->f_2c)));
    *(float *)&l_4 = (float)((float)d2);
    *out_ecx = ecx;
    *out_edx = in_edx;
    t3 = CTkInputCtrl_fn_10014cf0((uintptr_t)((struct o_10088bd0_v899 *)eax), in_fswx, pnx_st, pnx_top, pnx_fcw);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_10088e68:;
    *out_ecx = ecx;
    d7 = xi_fr(pnx_fcw, ((double)(*(float *)&l_4)) - x0);
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
E_10088e71:;
    t10 = g_10487ee0;
    ((struct o_10088bd0_v793 *)t10)->f_2c = eax;
    t11 = ((struct o_10088bd0_v793 *)g_10487ee0)->f_2c;
    if (((int32_t)t11) >= 0)
    {
        eax = g_10487ee0;
        edx = t10;
    }
    else
    {
        eax = g_10487ee0;
        edx = t10;
    E_10088e84:;
        if (((int32_t)((struct o_10088bd0_v719 *)eax)->f_24) >= 2)
        {
            eax = ((struct o_10088bd0_v719 *)eax)->f_24;
        }
        else
        {
            eax = ((struct o_10088bd0_v719 *)eax)->f_24;
        E_10088e8c:;
            l_14.f_0 = 0u;
            t12 = ((struct o_10088bd0_1 *)self)->f_a0;
            l_18.f_0 = t12;
            t13 = g_1035b55c[(int32_t)((uint32_t)eax)];
            l_1c.f_0 = t13;
            *out_eax = t13;
            *out_edx = *((uintptr_t *)t12);
            t14 = *((uintptr_t *)t12);
            t15 = XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t14)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        E_10088ea4:;
            *out_eax = eax;
            t18 = (XI_AT(-20) fn_103149e0((void *)ecx, edx, out_edx, 0u));
            eax = t18;
        E_10088ea9:;
            t19 = xi_divs((uint32_t)eax, 6u);
            t20 = xi_mods((uint32_t)eax, 6u);
            t21 = (t20 * 0x3cu) + 0x12cu;
            t22 = g_10487ee0;
            ((struct o_10088bd0_v793 *)t22)->f_2c = t21;
            eax = t22;
            ecx = 6u;
            edx = t21;
        }
    }
E_10088ec5:;
    d23 = (double)((float)((double)((int32_t)g_10487eb8)));
    *(float *)&l_4 = (float)((float)d23);
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    eax = t24;
    ecx = t25;
    edx = t26;
    x0 = d27;
E_10088ed4:;
    *out_ecx = ecx;
    *out_edx = edx;
    d28 = xi_fr(pnx_fcw, ((double)(*(float *)&l_4)) - x0);
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10088edd:;
    g_10487eb8 = eax;
    if (((int32_t)eax) >= 0)
    {
        zf = eax == 0;
        goto L_10088fee;
    }
E_10088eea:;
    g_10487eb8 = 0u;
L_10088ef0:;
E_10088ef0:;
    t50 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_14.f_0 = t50;
    l_18.f_0 = 0x38687366u;
    *out_edx = *((uintptr_t *)t50);
    t51 = *((uintptr_t *)t50);
    XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t51)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t50);
    t52 = (*out_edx);
    edx = t52;
E_10088f04:;
    t53 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_14.f_0 = t53;
    l_18.f_0 = 0x39687366u;
    *out_eax = *((uintptr_t *)t53);
    t54 = *((uintptr_t *)t53);
    t55 = XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t54)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t53, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t53);
    eax = t55;
E_10088f18:;
    l_14.f_0 = 0u;
    t56 = ((struct o_10088bd0_1 *)self)->f_a0;
    l_18.f_0 = t56;
    l_1c.f_0 = 0x37687366u;
    *out_edx = *((uintptr_t *)t56);
    t57 = *((uintptr_t *)t56);
    XI_CALL_AT(-16, (uintptr_t)((struct o_10088bd0_v858 *)t57)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 3u, (uintptr_t)0x37687366u, (uintptr_t)t56, (uintptr_t)0u);
    t58 = (*out_edx);
    edx = t58;
E_10088f2d:;
    if (((struct o_10088bd0_1 *)self)->f_a4 != 0)
    {
        edi = (uintptr_t)((struct o_10088bd0_1 *)self)->f_a4;
    E_10088f37:;
        t59 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_14.f_0 = t59;
        l_18.f_0 = 0x38687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t59);
    E_10088f4d:;
        t60 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_14.f_0 = t60;
        l_18.f_0 = 0x39687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t60);
    E_10088f63:;
        l_14.f_0 = 0u;
        t61 = ((struct o_10088bd0_1 *)self)->f_a0;
        l_18.f_0 = t61;
        l_1c.f_0 = 0x37687366u;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_10088bd0_v858 **)edi))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10088bd0_v858 **)edi), (uintptr_t)0u, 3u, (uintptr_t)0x37687366u, (uintptr_t)t61, (uintptr_t)0u);
    }
E_10088f7a:;
    g_10487eb4 = 0u;
    goto L_10088f80;
L_10088fee:;
E_10088fee:;
    if (zf)
    {
        goto L_10088ef0;
    }
E_10088ff4:;
    l_14.f_0 = 4u;
    l_18.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        *out_ecx = ecx;
        t32 = (XI_AT(-28) input_action_value_get_10123970(0x3fu, 4u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    eax = t32;
    edx = t33;
    x0 = d34;
E_10088ffd:;
    t35 = ((struct o_10088bd0_v793 *)g_10487ee0)->f_28;
    if (t35 != 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = g_10487ee0;
        goto L_10089038;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    ecx = g_10487ee0;
E_10089013:;
    if (((uint32_t)eax & 0x4100u) != 0u)
    {
        eax = (uint32_t)eax & 0x4100u;
        goto L_10089029;
    }
E_1008901a:;
    t36 = (uint32_t)g_10487ec0 + 1u;
    g_10487ec0 = t36;
    eax = t36;
L_10089061:;
E_10089061:;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    eax = t39;
    ecx = t40;
    edx = t41;
    x0 = d42;
E_10089066:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t43 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_1008906b:;
    t45 = (uint32_t)eax + g_10487ebc;
    t46 = g_10487ebc;
    g_10487ebc = t45;
    if (((int32_t)((uint32_t)eax + t46)) > 5)
    {
        ecx = t45;
    E_10089082:;
        g_10487ebc = 0u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t47 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
        }
        eax = t47;
    E_1008908d:;
        if (((int32_t)eax) >= 4)
        {
        E_10089092:;
            eax = 4u;
        }
    E_10089097:;
        if (((int32_t)g_10487ec0) <= ((int32_t)g_10487ec4))
        {
            sf = ((int32_t)((uint32_t)g_10487ec0 - g_10487ec4)) < 0;
            of = (((uint32_t)g_10487ec0 ^ g_10487ec4) & ((uint32_t)g_10487ec0 ^ ((uint32_t)g_10487ec0 - g_10487ec4))) >> 0x1fu;
        E_100890cc:;
            if (sf != of)
            {
            E_100890ce:;
                t49 = (uintptr_t)(((unsigned char *)(((struct o_10088bd0_v793 *)g_10487ee0)->f_4) + ((int32_t)(((struct o_10088bd0_v793 *)g_10487ee0)->f_18)) * XI_BY(1, 5)));
                ((struct o_10088bd0_v793 *)g_10487ee0)->f_4 = t49;
            }
        E_100890de:;
            g_10487ec0 = 0u;
            g_10487ec4 = 0u;
        }
        else
        {
        E_100890a7:;
            t48 = (uint32_t)((struct o_10088bd0_v793 *)g_10487ee0)->f_4 - (((struct o_10088bd0_v793 *)g_10487ee0)->f_14 * (uint32_t)eax);
            ((struct o_10088bd0_v793 *)g_10487ee0)->f_4 = t48;
            g_10487ec0 = 0u;
            g_10487ec4 = 0u;
        }
    }
    goto L_10088f80;
L_10089029:;
E_10089029:;
    if (!(x0 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10089061;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10089036:;
L_1008905b:;
E_1008905b:;
    t38 = g_10487ec4;
    g_10487ec4 = (uint32_t)(t38 + 1u);
    goto L_10089061;
L_10089038:;
E_10089038:;
    if (PARITY(((uint32_t)eax >> 8u) & 5u))
    {
        goto L_1008904c;
    }
E_1008903d:;
    t37 = (uint32_t)g_10487ec0 + 1u;
    g_10487ec0 = t37;
    eax = t37;
    goto L_10089061;
L_1008904c:;
E_1008904c:;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10089061;
    }
    eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    goto L_1008905b;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fishing_update_target_window(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) fishing_update_target_window(((a0) == 0x10088be3u ? 1u : (a0) == 0x10088be9u ? 2u : (a0) == 0x10088bfau ? 3u : (a0) == 0x10088c01u ? 4u : (a0) == 0x10088c0bu ? 5u : (a0) == 0x10088c28u ? 6u : (a0) == 0x10088c3au ? 7u : (a0) == 0x10088c3fu ? 8u : (a0) == 0x10088c47u ? 9u : (a0) == 0x10088c56u ? 10u : (a0) == 0x10088c61u ? 11u : (a0) == 0x10088c88u ? 12u : (a0) == 0x10088c91u ? 13u : (a0) == 0x10088ca1u ? 14u : (a0) == 0x10088ca7u ? 15u : (a0) == 0x10088cacu ? 16u : (a0) == 0x10088cb1u ? 17u : (a0) == 0x10088cc4u ? 18u : (a0) == 0x10088cccu ? 19u : (a0) == 0x10088cd9u ? 20u : (a0) == 0x10088cedu ? 21u : (a0) == 0x10088cf9u ? 22u : (a0) == 0x10088cfeu ? 23u : (a0) == 0x10088d03u ? 24u : (a0) == 0x10088d28u ? 25u : (a0) == 0x10088d31u ? 26u : (a0) == 0x10088d39u ? 27u : (a0) == 0x10088d40u ? 28u : (a0) == 0x10088d45u ? 29u : (a0) == 0x10088d53u ? 30u : (a0) == 0x10088d83u ? 31u : (a0) == 0x10088d97u ? 32u : (a0) == 0x10088dabu ? 33u : (a0) == 0x10088dcbu ? 34u : (a0) == 0x10088dd5u ? 35u : (a0) == 0x10088debu ? 36u : (a0) == 0x10088e01u ? 37u : (a0) == 0x10088e17u ? 38u : (a0) == 0x10088e3au ? 39u : (a0) == 0x10088e5cu ? 40u : (a0) == 0x10088e68u ? 41u : (a0) == 0x10088e71u ? 42u : (a0) == 0x10088e84u ? 43u : (a0) == 0x10088e8cu ? 44u : (a0) == 0x10088ea4u ? 45u : (a0) == 0x10088ea9u ? 46u : (a0) == 0x10088ec5u ? 47u : (a0) == 0x10088ed4u ? 48u : (a0) == 0x10088eddu ? 49u : (a0) == 0x10088eeau ? 50u : (a0) == 0x10088ef0u ? 51u : (a0) == 0x10088f04u ? 52u : (a0) == 0x10088f18u ? 53u : (a0) == 0x10088f2du ? 54u : (a0) == 0x10088f37u ? 55u : (a0) == 0x10088f4du ? 56u : (a0) == 0x10088f63u ? 57u : (a0) == 0x10088f7au ? 58u : (a0) == 0x10088f80u ? 59u : (a0) == 0x10088f85u ? 60u : (a0) == 0x10088f9bu ? 61u : (a0) == 0x10088fa3u ? 62u : (a0) == 0x10088facu ? 63u : (a0) == 0x10088fb4u ? 64u : (a0) == 0x10088fbcu ? 65u : (a0) == 0x10088fc6u ? 66u : (a0) == 0x10088fd8u ? 67u : (a0) == 0x10088fe7u ? 68u : (a0) == 0x10088feeu ? 69u : (a0) == 0x10088ff4u ? 70u : (a0) == 0x10088ffdu ? 71u : (a0) == 0x10089013u ? 72u : (a0) == 0x1008901au ? 73u : (a0) == 0x10089029u ? 74u : (a0) == 0x10089036u ? 75u : (a0) == 0x10089038u ? 76u : (a0) == 0x1008903du ? 77u : (a0) == 0x1008904cu ? 78u : (a0) == 0x1008905bu ? 79u : (a0) == 0x10089061u ? 80u : (a0) == 0x10089066u ? 81u : (a0) == 0x1008906bu ? 82u : (a0) == 0x10089082u ? 83u : (a0) == 0x1008908du ? 84u : (a0) == 0x10089092u ? 85u : (a0) == 0x10089097u ? 86u : (a0) == 0x100890a7u ? 87u : (a0) == 0x100890ccu ? 88u : (a0) == 0x100890ceu ? 89u : (a0) == 0x100890deu ? 90u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10088bd0_v858 **)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
