/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038e10 */
#define XI_TYPED
#include "draw_aura_ring_10038e10.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "config_get_value_10193850.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t draw_aura_ring(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint32_t *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(uint32_t *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6653 l_a0;
    uint32_t l_9c;
    uint32_t l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d33;
    double d35;
    double d37;
    double d42;
    double d47;
    double d50;
    double d56;
    double d79;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_98;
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
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t36;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_100255c0_v205 **t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e28;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e2f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e36;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e3a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e3e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e40;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e49;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e52;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_b0.f_0;
            in_ebx = l_ac.f_0;
            *out_ebx = l_ac.f_0;
            *out_edi = l_b0.f_0;
            goto E_10038e5d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038e74;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038e8a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038ea0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038eb6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038ecc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038ee2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038ef8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f10;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f28;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f40;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f58;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f70;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038f88;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038fa0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038fb8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038fc9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_10038fd0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_10038fe0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10038ff1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039007;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003901d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039035;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003904d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_10039064;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039076;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003909f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100390a5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100390b2;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100390b8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100390fb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003913a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039197;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100391f3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003921c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003928e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039292;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003929c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100392ab;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100392b5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100392c4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100392e4;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100392fa;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039309;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003930e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039323;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039339;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = l_98;
            goto E_10039366;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003936b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10039370;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003938e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100393a4;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100393ba;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100393d0;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100393e6;
        default:
            break;
    }
    l_ac.f_0 = in_ebx;
    l_b0.f_0 = in_edi;
    l_b4.f_0 = 0xc8u;
    l_94.f_0 = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10038e28:;
    if (eax == 0)
    {
        goto L_10038e52;
    }
E_10038e2f:;
    if (((struct o_10038a80_1 *)self)->f_4 == 0)
    {
        eax = ((struct o_10038a80_1 *)self)->f_4;
        goto L_10038e52;
    }
    eax = ((struct o_10038a80_1 *)self)->f_4;
E_10038e36:;
    if (eax == 0)
    {
    E_10038e3e:;
        edi = 0u;
    }
    else
    {
    E_10038e3a:;
        edi = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10038e40:;
    if (g_1047b958 == 0)
    {
        eax = g_1047b958;
        goto L_10038e52;
    }
E_10038e49:;
    if (g_10456d50.f_0 != 0)
    {
        goto L_10038e5d;
    }
    eax = g_10456d50.f_0;
L_10038e52:;
E_10038e52:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_10038e5d:;
E_10038e5d:;
    l_b4.f_0 = in_ebp;
    l_b8.f_0 = in_esi;
    l_bc.f_0 = 5u;
    l_c0.f_0 = 0x19u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t3;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)0x19u, (uintptr_t)5u, (uintptr_t)in_esi, (uintptr_t)in_ebp);
E_10038e74:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 0x18u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t4;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0x18u, (uintptr_t)0u);
E_10038e8a:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 0xeu;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t5;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0xeu, (uintptr_t)0u);
E_10038ea0:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 7u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t6;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)7u, (uintptr_t)0u);
E_10038eb6:;
    l_b4.f_0 = 1u;
    l_b8.f_0 = 0x1bu;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t7;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x1bu, (uintptr_t)1u);
E_10038ecc:;
    l_b4.f_0 = 5u;
    l_b8.f_0 = 0x13u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t8;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x13u, (uintptr_t)5u);
E_10038ee2:;
    l_b4.f_0 = 6u;
    l_b8.f_0 = 0x14u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_bc.f_0 = t9;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x14u, (uintptr_t)6u);
E_10038ef8:;
    l_b4.f_0 = 5u;
    l_b8.f_0 = 1u;
    l_bc.f_0 = 0u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t10;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
E_10038f10:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 2u;
    l_bc.f_0 = 0u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t11;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
E_10038f28:;
    l_b4.f_0 = 2u;
    l_b8.f_0 = 3u;
    l_bc.f_0 = 0u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t12;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)2u);
E_10038f40:;
    l_b4.f_0 = 6u;
    l_b8.f_0 = 4u;
    l_bc.f_0 = 0u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t13;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
E_10038f58:;
    l_b4.f_0 = 0u;
    l_b8.f_0 = 5u;
    l_bc.f_0 = 0u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t14;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
E_10038f70:;
    l_b4.f_0 = 2u;
    l_b8.f_0 = 6u;
    l_bc.f_0 = 0u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t15;
    XI_CALL_AT(-176, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)2u);
E_10038f88:;
    l_b4.f_0 = 1u;
    l_b8.f_0 = 4u;
    l_bc.f_0 = 1u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c0.f_0 = t16;
    XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)1u);
E_10038fa0:;
    l_bc.f_0 = 1u;
    l_c0.f_0 = 1u;
    l_c4.f_0 = 1u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c8.f_0 = t17;
    *out_eax = t17;
    t18 = ((struct o_10003890_t3 *)t17)->f_0;
    t19 = XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)t18)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_10038fb8:;
    t21 = ((struct o_10038e10_v522 *)edi)->f_31;
    if (((int32_t)t21) <= 0)
    {
        edx = t21;
        ebx = self;
        goto L_10039366;
    }
    edx = t21;
    esi = t21;
E_10038fc9:;
    l_98 = 0u;
    ebx = self;
    ebp = 0u;
    edi = (uint32_t)edi + 0x40u;
    loc_98 = 0u;
L_10038fd0:;
E_10038fd0:;
    l_bc.f_0 = 0x144u;
    if (ebp != ((uint32_t)esi - 1u))
    {
    E_10039064:;
        t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_c0.f_0 = t29;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 1u, (uintptr_t)t29);
    E_10039076:;
        t30 = xi_divs(l_9c, (uint32_t)esi);
        t31 = xi_mods(l_9c, (uint32_t)esi);
        t32 = t30 + ((struct o_100030c0_v5 *)ebx)->f_8;
        l_a4.f_0 = t32;
        d33 = xi_fr(pnx_fcw, ((double)((int32_t)t32)) * ((double)g_1032a9f4));
        if ((xi_fsw(d33, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d33, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = d33;
        }
        else
        {
            eax = xi_fsw(d33, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = d33;
        E_1003909f:;
            x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
        }
    E_100390a5:;
        if (x0 < ((double)g_10329d28))
        {
        E_100390b2:;
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_10329d2c));
        }
    E_100390b8:;
        t34 = (*(uint32_t *)&((struct o_10038e10_v541 *)edi)->f_0_4) & 0xffffffu;
        d35 = xi_fr(pnx_fcw, ((double)((struct o_10038e10_v541 *)edi)[-1].f_0_4) * ((double)g_1032a9f0));
        l_a4.f_0 = t34;
        t36 = ((((((uint32_t)((struct o_10038e10_v541 *)edi)->f_3_1) << 8u) | ((uint8_t)t34)) << 0x10u) | ((uint8_t)((uint32_t)t34 >> 0x10u))) | ((uint32_t)t34 & 0xff00u);
        l_a4.f_0 = t36;
        d37 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * d35));
        l_a8.f_0 = (float)((float)d37);
        edx = (uint8_t)((uint32_t)t34 >> 0x10u);
        ebx = t36;
        loc_a4 = t36;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * d35);
    }
    else
    {
    E_10038fe0:;
        t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_c0.f_0 = t22;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 1u, (uintptr_t)t22);
    E_10038ff1:;
        l_c0.f_0 = 0x60u;
        l_c4.f_0 = 0x18u;
        t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_c8.f_0 = t23;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x18u, (uintptr_t)0x60u);
    E_10039007:;
        l_c0.f_0 = 0u;
        l_c4.f_0 = 0x1bu;
        t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_c8.f_0 = t24;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0x1bu, (uintptr_t)0u);
    E_1003901d:;
        l_c0.f_0 = 3u;
        l_c4.f_0 = 1u;
        l_c8.f_0 = 0u;
        t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_cc.f_0 = t25;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)3u);
    E_10039035:;
        l_c0.f_0 = 3u;
        l_c4.f_0 = 4u;
        l_c8.f_0 = 0u;
        t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_cc.f_0 = t26;
        *out_edx = g_1045666c;
        t27 = g_1045666c;
        XI_CALL_AT(-188, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)3u);
        t28 = (*out_edx);
        edx = t28;
    E_1003904d:;
        *(uint32_t *)&l_a8.f_0 = 0u;
        ebx = l_a4.f_0;
        loc_a4 = l_a4.f_0;
        x0 = (double)g_103295d8;
    }
E_100390fb:;
    l_a0.f_0 = (float)((float)((double)((float)x0)));
    l_70.f_0 = (float)((float)((double)((float)x0)));
    t38 = *(uint32_t *)&l_a8.f_0;
    l_74.f_0 = t38;
    l_6c.f_0 = 0u;
    l_68.f_0 = 0x3f800000u;
    l_64.f_0 = ebx;
    l_60.f_0 = 0u;
    l_5c.f_0 = 0u;
    *out_eax = t38;
    t39 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), pnx_callee_eax);
    eax = t39;
E_1003913a:;
    l_88.f_0 = 0u;
    t40 = ((struct o_10004a80_1 *)eax)->f_8;
    l_8c.f_0 = t40;
    t41 = *(uint32_t *)&l_a0.f_0;
    l_54.f_0 = t41;
    l_50.f_0 = 0u;
    d42 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t40, 0u))) + ((double)l_a8.f_0));
    l_4c.f_0 = 0x3f800000u;
    l_48.f_0 = ebx;
    l_44.f_0 = 0x3f800000u;
    l_40.f_0 = 0u;
    t43 = *(uint32_t *)&l_a8.f_0;
    l_3c.f_0 = t43;
    l_58.f_0 = (float)((float)((double)((float)d42)));
    *out_eax = t43;
    *out_edx = t41;
    t44 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), pnx_callee_eax);
    t45 = (uint32_t)(*out_edx);
    eax = t44;
    edx = t45;
E_10039197:;
    l_78.f_0 = 0u;
    t46 = ((struct o_1000aea0_v353 *)eax)->f_c;
    l_7c.f_0 = t46;
    l_34.f_0 = 0u;
    l_30.f_0 = 0x3f800000u;
    l_2c.f_0 = ebx;
    l_28.f_0 = 0u;
    d47 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t46, 0u))) + ((double)l_a0.f_0));
    l_24.f_0 = 0x3f800000u;
    l_38.f_0 = (float)((float)((double)((float)d47)));
    *out_eax = (uintptr_t)((struct o_1000aea0_v353 *)eax);
    t48 = (CAcc_fn_10009e00((struct o_10009e00_0 *)g_1045666c, &pnx_callee_eax), pnx_callee_eax);
    eax = t48;
E_100391f3:;
    l_90.f_0 = 0u;
    t49 = ((struct o_10021680_v65 *)eax)->f_8;
    l_94.f_0 = t49;
    d50 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t49, 0u))) + ((double)l_a8.f_0));
    l_20.f_0 = (float)((float)((double)((float)d50)));
    *out_eax = (uintptr_t)((struct o_10021680_v65 *)eax);
    *out_edx = t49;
    t51 = g_1045666c;
    t52 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t51, &pnx_callee_eax), pnx_callee_eax);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_1003921c:;
    l_80.f_0 = 0u;
    t55 = ((struct o_1000aea0_v353 *)eax)->f_c;
    l_84.f_0 = t55;
    l_18.f_0 = 0u;
    l_14.f_0 = 0x3f800000u;
    l_10.f_0 = ebx;
    l_c.f_0 = 0x3f800000u;
    d56 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t55, 0u))) + ((double)l_a0.f_0));
    l_8.f_0 = 0x3f800000u;
    l_1c.f_0 = (float)((float)((double)((float)d56)));
    t57 = g_1045666c;
    t58 = ((struct o_10002040_t3 *)g_1045666c)->f_828_1;
    ((struct o_10002040_t3 *)t57)->f_828_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_ac.f_0 + 3)) = (uint8_t)((uint8_t)t58);
    *out_eax = t57;
    t59 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    eax = t59;
E_1003928e:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10039309;
    }
E_10039292:;
    if (g_1047b95c == 0)
    {
        goto L_10039309;
    }
    ecx = g_1047b95c;
E_1003929c:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_198 == 0)
    {
        eax = g_1045666c;
        goto L_1003930e;
    }
    eax = g_1045666c;
E_100392ab:;
    if (((struct o_10038e10_v623 *)eax)->f_1a8 == 0u)
    {
        goto L_1003930e;
    }
E_100392b5:;
    l_c0.f_0 = ecx;
    l_c4.f_0 = 0u;
    t60 = ((struct o_1000a200_0 *)eax)->f_c;
    l_c8.f_0 = (uintptr_t)t60;
    XI_CALL_AT(-188, (uintptr_t)(*t60)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t60, (uintptr_t)0u, (uintptr_t)ecx);
E_100392c4:;
    t61 = ((struct o_10002040_t3 *)g_1045666c)->f_1a8;
    l_c0.f_0 = t61;
    t62 = ((struct o_10002040_t3 *)g_1045666c)->f_1a0;
    l_c4.f_0 = t62;
    t63 = ((struct o_10002040_t3 *)g_1045666c)->f_198;
    l_c8.f_0 = t63;
    *out_ebx = ebx;
    *out_eax = t63;
    *out_edx = t62;
    t64 = (XI_AT(-204) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)g_1045666c, t63, t62, t61, &pnx_callee_eax, out_edx));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_100392e4:;
    l_c0.f_0 = 0x1cu;
    l_c4.f_0 = (uintptr_t)(&l_74);
    l_c8.f_0 = 2u;
    l_cc.f_0 = 5u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t66 = (XI_AT(-208) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_74), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_100392fa:;
    l_c0.f_0 = 0u;
    l_c4.f_0 = 0u;
    (XI_AT(-200) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)g_1045666c, 0u, 0u, (*out_edi), (*out_esi), out_edx));
    XI_TRAP(0u, "switch");
    return 0;
L_10039309:;
E_10039309:;
    eax = g_1045666c;
L_1003930e:;
E_1003930e:;
    l_c0.f_0 = g_1047b958;
    l_c4.f_0 = 0u;
    t68 = (uintptr_t)((struct o_1000a200_0 *)eax)->f_c;
    l_c8.f_0 = t68;
    *out_eax = t68;
    t69 = XI_CALL_AT(-184, (uintptr_t)(*((struct o_1000a200_0 *)eax)->f_c)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047b958, (uintptr_t)0u, 4u, (uintptr_t)t68, (uintptr_t)0u, (uintptr_t)g_1047b958, (uintptr_t)l_bc.f_0);
    eax = t69;
E_10039323:;
    l_bc.f_0 = 0x1cu;
    l_c0.f_0 = (uintptr_t)(&l_70);
    l_c4.f_0 = 2u;
    l_c8.f_0 = 5u;
    *out_ebx = ebx;
    t70 = g_1045666c;
    (XI_AT(-204) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t70, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t71 = (*out_ecx);
    ecx = t71;
E_10039339:;
    t72 = g_1045666c;
    t73 = *((uint8_t *)((unsigned char *)&l_a8.f_0 + 3));
    t74 = l_98;
    t75 = l_94.f_0;
    ((struct o_10002040_t3 *)t72)->f_828_1 = (uint8_t)((uint8_t)t73);
    l_98 = (uint32_t)(t74 + 0x168u);
    if (((int32_t)(ebp + 1u)) < ((int32_t)esi))
    {
        edx = t74 + 0x168u;
        ebx = t75;
        ebp = ebp + 1u;
        edi = (uint32_t)edi + 8u;
        loc_98 = t74 + 0x168u;
        goto L_10038fd0;
    }
    eax = t72;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t73;
    edx = t74 + 0x168u;
    ebx = t75;
L_10039366:;
E_10039366:;
    *out_ecx = ecx;
    *out_edx = edx;
    t76 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    d79 = xi_fpop(pnx_st, pnx_top);
    eax = t76;
    ecx = t77;
    edx = t78;
    x0 = d79;
E_1003936b:;
    xi_fpush(pnx_st, pnx_top, x0);
    t80 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t80;
E_10039370:;
    l_bc.f_0 = 0u;
    l_c0.f_0 = 0x1bu;
    t81 = (uint32_t)eax + ((struct o_100030c0_v5 *)ebx)->f_8;
    ((struct o_100030c0_v5 *)ebx)->f_8 = t81;
    t82 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t82;
    XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t82)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t82)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t82, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1003938e:;
    l_bc.f_0 = 0x60u;
    l_c0.f_0 = 0x18u;
    t83 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t83;
    XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t83)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t83)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t83, (uintptr_t)0x18u, (uintptr_t)0x60u);
E_100393a4:;
    l_bc.f_0 = 1u;
    l_c0.f_0 = 0xeu;
    t84 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t84;
    XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t84)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t84)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t84, (uintptr_t)0xeu, (uintptr_t)1u);
E_100393ba:;
    l_bc.f_0 = 1u;
    l_c0.f_0 = 7u;
    t85 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t85;
    XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t85)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t85)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t85, (uintptr_t)7u, (uintptr_t)1u);
E_100393d0:;
    l_bc.f_0 = 8u;
    l_c0.f_0 = 0x19u;
    t86 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_c4.f_0 = t86;
    *out_eax = t86;
    t87 = XI_CALL_AT(-184, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t86)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t86)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t86, (uintptr_t)0x19u, (uintptr_t)8u);
    eax = t87;
E_100393e6:;
    *out_ebx = l_ac.f_0;
    *out_esi = l_b8.f_0;
    *out_edi = l_b0.f_0;
    *out_ebp = l_b4.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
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
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define draw_aura_ring(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) draw_aura_ring(((a0) == 0x10038e28u ? 1u : (a0) == 0x10038e2fu ? 2u : (a0) == 0x10038e36u ? 3u : (a0) == 0x10038e3au ? 4u : (a0) == 0x10038e3eu ? 5u : (a0) == 0x10038e40u ? 6u : (a0) == 0x10038e49u ? 7u : (a0) == 0x10038e52u ? 8u : (a0) == 0x10038e5du ? 9u : (a0) == 0x10038e74u ? 10u : (a0) == 0x10038e8au ? 11u : (a0) == 0x10038ea0u ? 12u : (a0) == 0x10038eb6u ? 13u : (a0) == 0x10038eccu ? 14u : (a0) == 0x10038ee2u ? 15u : (a0) == 0x10038ef8u ? 16u : (a0) == 0x10038f10u ? 17u : (a0) == 0x10038f28u ? 18u : (a0) == 0x10038f40u ? 19u : (a0) == 0x10038f58u ? 20u : (a0) == 0x10038f70u ? 21u : (a0) == 0x10038f88u ? 22u : (a0) == 0x10038fa0u ? 23u : (a0) == 0x10038fb8u ? 24u : (a0) == 0x10038fc9u ? 25u : (a0) == 0x10038fd0u ? 26u : (a0) == 0x10038fe0u ? 27u : (a0) == 0x10038ff1u ? 28u : (a0) == 0x10039007u ? 29u : (a0) == 0x1003901du ? 30u : (a0) == 0x10039035u ? 31u : (a0) == 0x1003904du ? 32u : (a0) == 0x10039064u ? 33u : (a0) == 0x10039076u ? 34u : (a0) == 0x1003909fu ? 35u : (a0) == 0x100390a5u ? 36u : (a0) == 0x100390b2u ? 37u : (a0) == 0x100390b8u ? 38u : (a0) == 0x100390fbu ? 39u : (a0) == 0x1003913au ? 40u : (a0) == 0x10039197u ? 41u : (a0) == 0x100391f3u ? 42u : (a0) == 0x1003921cu ? 43u : (a0) == 0x1003928eu ? 44u : (a0) == 0x10039292u ? 45u : (a0) == 0x1003929cu ? 46u : (a0) == 0x100392abu ? 47u : (a0) == 0x100392b5u ? 48u : (a0) == 0x100392c4u ? 49u : (a0) == 0x100392e4u ? 50u : (a0) == 0x100392fau ? 51u : (a0) == 0x10039309u ? 52u : (a0) == 0x1003930eu ? 53u : (a0) == 0x10039323u ? 54u : (a0) == 0x10039339u ? 55u : (a0) == 0x10039366u ? 56u : (a0) == 0x1003936bu ? 57u : (a0) == 0x10039370u ? 58u : (a0) == 0x1003938eu ? 59u : (a0) == 0x100393a4u ? 60u : (a0) == 0x100393bau ? 61u : (a0) == 0x100393d0u ? 62u : (a0) == 0x100393e6u ? 63u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
