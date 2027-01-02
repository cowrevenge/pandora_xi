/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183da0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_DrawMeshById_10183da0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10188e00_10188e00.h"
#include "XiZone_fn_10189120_10189120.h"

void ZoneMap_DrawMeshById(uint32_t pnx_entry, struct o_10183da0_1 *self, struct o_10183da0_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10183da0_1 *machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22299 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_n22299 *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    uint32_t l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_4;
    double loc_4_f;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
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
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_10030c40_0 *t58;
    uintptr_t t59;
    uint32_t t6;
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
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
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
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10183dbc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10183dfa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_4_f = l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10183e13;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_4_f = l_4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10183e19;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_4_f = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10183e2a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e3f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e47;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e55;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e63;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183e7e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e94;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183e96;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183eb0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183eba;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183ec8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183ee2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183ef8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183efa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f15;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f1f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f2d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f48;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183f5e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f60;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f7a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f84;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183f92;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183fac;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10183fc2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183fc4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10183fdf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10183ff9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10184004;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_1018400e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10184019;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = l_10.f_0;
            goto E_1018401d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = l_10.f_0;
            goto E_10184031;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = l_10.f_0;
            goto E_10184034;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = l_10.f_0;
            goto E_10184036;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_30 = l_30.f_0;
            goto E_1018403f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_30 = l_30.f_0;
            goto E_10184053;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_30 = l_30.f_0;
            goto E_10184066;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_30 = l_30.f_0;
            goto E_10184075;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184077;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184079;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018408a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184091;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018409c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101840a7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101840b2;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101840bc;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101840cf;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_101840e2;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101840f5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101840fb;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10184109;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1018411c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_1018412d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10184147;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10184166;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1018417d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10184197;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101841b1;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101841bf;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101841d7;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101841e5;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101841ef;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10184202;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10184215;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018421f;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_1018422d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10184235;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10184240;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10184254;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1018426e;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10184290;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_30 = l_30.f_0;
            goto E_101842a7;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101842bd;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101842d3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101842e0;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101842f9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10184303;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1018431c;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1018433a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10184355;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1018436f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184389;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184390;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_10184397;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018439b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018439e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101843b3;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_101843b5;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_101843ca;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101843e3;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_101843ed;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            goto E_101843f5;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            goto E_10184401;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            goto E_10184412;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            goto E_10184416;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0;
            goto E_10184418;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_10184423;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1018443d;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10184458;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018446d;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = *(uint32_t *)&l_4;
            goto E_1018448a;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101844a9;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    t1 = arg2->f_18;
    l_18 = (struct o_n22299 *)t1;
    if (arg2->f_18 == 0)
    {
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        eax = t1;
        loc_18 = t1;
    E_10183dbc:;
        d2 = xi_fr(pnx_fcw, ((double)arg2->f_24) - ((double)self->f_390f8));
        d3 = xi_fr(pnx_fcw, ((double)arg2->f_20) - ((double)self->f_390f4));
        d4 = xi_fr(pnx_fcw, ((double)arg2->f_1c) - ((double)self->f_390f0));
        if (arg2->f_b == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_b;
            x1 = (double)self->f_39424;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_b;
            x1 = (double)self->f_39424;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4));
        E_10183dfa:;
            d5 = xi_fr(pnx_fcw, ((double)self->f_39428) * ((double)arg2->f_d0));
            l_4 = (float)((float)((double)((float)d5)));
            if (!(d5 < x1))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, (uint32_t)in_fswx));
                loc_4_f = (double)((float)d5);
            E_10183e13:;
                x1 = loc_4_f;
            }
        }
    E_10183e19:;
        if ((xi_fsw(x0, x1, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            loc_1c = in_ebx;
            loc_20 = in_ebp;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
        E_10183e2a:;
            l_2c.f_0 = (uintptr_t)(&arg2->p_f4);
            l_30.f_0 = (uintptr_t)(&self->p_38fdc);
            t6 = (XI_AT(-52) VisibleCheck((uintptr_t)(&arg2->p_f4), (uintptr_t)(&arg2->p_f4), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t)(&self->p_38fdc), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t6;
        E_10183e3f:;
            if (eax != 0)
            {
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
            }
            else
            {
            E_10183e47:;
                if (arg2->f_e4 == 0)
                {
                    ebx = arg_0x4;
                E_10183e96:;
                    l_2c.f_0 = 0u;
                    t11 = self->a_39480[12];
                    l_30.f_0 = t11;
                    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_34.f_0 = t12;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)t11, (uintptr_t)0u);
                }
                else
                {
                    eax = arg2->f_e4;
                    ebx = arg_0x4;
                E_10183e55:;
                    if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
                    {
                        edi = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
                    E_10183e63:;
                        l_2c.f_0 = 1u;
                        t7 = self->a_39480[12];
                        l_30.f_0 = t7;
                        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_34.f_0 = t8;
                        *out_eax = t8;
                        t9 = XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)1u);
                        eax = t9;
                    E_10183e7e:;
                        l_2c.f_0 = (uint32_t)((uint32_t)edi + 8u);
                        t10 = self->a_39480[12];
                        l_30.f_0 = t10;
                        (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t10, (uint32_t)edi + 8u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                    E_10183e94:;
                    }
                }
            E_10183eb0:;
                if (arg2->f_e8 == 0)
                {
                E_10183efa:;
                    l_2c.f_0 = 0u;
                    t17 = self->a_39480[13];
                    l_30.f_0 = t17;
                    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_34.f_0 = t18;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)t17, (uintptr_t)0u);
                }
                else
                {
                    eax = arg2->f_e8;
                E_10183eba:;
                    if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
                    {
                        edi = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
                    E_10183ec8:;
                        l_2c.f_0 = 1u;
                        t13 = self->a_39480[13];
                        l_30.f_0 = t13;
                        t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_34.f_0 = t14;
                        *out_edx = t13;
                        XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)1u);
                        t15 = (*out_edx);
                        edx = t15;
                    E_10183ee2:;
                        l_2c.f_0 = (uint32_t)((uint32_t)edi + 8u);
                        t16 = self->a_39480[13];
                        l_30.f_0 = t16;
                        (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t16, (uint32_t)edi + 8u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                    E_10183ef8:;
                    }
                }
            E_10183f15:;
                if (arg2->f_ec == 0)
                {
                E_10183f60:;
                    l_2c.f_0 = 0u;
                    t23 = self->a_39480[14];
                    l_30.f_0 = t23;
                    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_34.f_0 = t24;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)t23, (uintptr_t)0u);
                }
                else
                {
                    eax = arg2->f_ec;
                E_10183f1f:;
                    if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
                    {
                        edi = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
                    E_10183f2d:;
                        l_2c.f_0 = 1u;
                        t19 = self->a_39480[14];
                        l_30.f_0 = t19;
                        t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_34.f_0 = t20;
                        *out_eax = t20;
                        t21 = XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)t19, (uintptr_t)1u);
                        eax = t21;
                    E_10183f48:;
                        l_2c.f_0 = (uint32_t)((uint32_t)edi + 8u);
                        t22 = self->a_39480[14];
                        l_30.f_0 = t22;
                        (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t22, (uint32_t)edi + 8u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                    E_10183f5e:;
                    }
                }
            E_10183f7a:;
                if (arg2->f_f0 == 0)
                {
                E_10183fc4:;
                    l_2c.f_0 = 0u;
                    t29 = self->a_39480[15];
                    l_30.f_0 = t29;
                    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_34.f_0 = t30;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)t29, (uintptr_t)0u);
                }
                else
                {
                    eax = arg2->f_f0;
                E_10183f84:;
                    if ((*(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76)) != 0u)
                    {
                        edi = *(uint32_t *)((unsigned char *)((struct o_1017c9c0_2 *)ebx) - 72 + ((int32_t)((uint32_t)eax)) * 76);
                    E_10183f92:;
                        l_2c.f_0 = 1u;
                        t25 = self->a_39480[15];
                        l_30.f_0 = t25;
                        t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_34.f_0 = t26;
                        *out_edx = t25;
                        XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)t25, (uintptr_t)1u);
                        t27 = (*out_edx);
                        edx = t27;
                    E_10183fac:;
                        l_2c.f_0 = (uint32_t)((uint32_t)edi + 8u);
                        t28 = self->a_39480[15];
                        l_30.f_0 = t28;
                        (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t28, (uint32_t)edi + 8u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                    E_10183fc2:;
                    }
                }
            E_10183fdf:;
                l_14.f_0 = 0u;
                if (arg2->f_d4 == 0u)
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    edx = g_1045666c;
                E_1018400e:;
                    l_2c.f_0 = 3u;
                    l_30.f_0 = 0x16u;
                    l_34.f_0 = eax;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x16u, (uintptr_t)3u);
                E_10184019:;
                    l_10.f_0 = 0u;
                    loc_10 = 0u;
                }
                else
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    edx = g_1045666c;
                E_10183ff9:;
                    l_2c.f_0 = 2u;
                    l_30.f_0 = 0x16u;
                    l_34.f_0 = eax;
                    XI_CALL_AT(-40, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x16u, (uintptr_t)2u);
                E_10184004:;
                    l_10.f_0 = 1u;
                    loc_10 = 1u;
                }
            E_1018401d:;
                if (arg2->f_d6 != 0u)
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    edx = g_1045666c;
                E_10184034:;
                    l_2c.f_0 = 1u;
                    loc_2c = 1u;
                }
                else
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    edx = g_1045666c;
                E_10184031:;
                    l_2c.f_0 = 0u;
                    loc_2c = 0u;
                }
            E_10184036:;
                l_30.f_0 = 0xfu;
                l_34.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                t31 = XI_CALL_AT(-40, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0xfu, (uintptr_t)loc_2c);
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
            E_1018403f:;
                l_2c.f_0 = (uintptr_t)(&arg2->p_40);
                l_30.f_0 = 0x100u;
                *out_edx = edx;
                KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&arg2->p_40), out_ecx, out_edx);
                t33 = (*out_edx);
                edx = t33;
            E_10184053:;
                t34 = l_18->f_60;
                t35 = (uintptr_t)l_18;
                t36 = l_18->f_60;
                arg_0x4 = t34;
                if (t36 == 0u)
                {
                    loc_1c = l_1c.f_0;
                    loc_20 = l_20.f_0;
                    loc_24 = l_24.f_0;
                    loc_28 = l_28.f_0;
                }
                else
                {
                    eax = t35;
                    ebx = t34;
                E_10184066:;
                    *(uint32_t *)&l_4 = 0u;
                    if (((int32_t)((struct o_10025150_0 *)eax)->f_44) <= 0)
                    {
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                    }
                    else
                    {
                    E_10184075:;
                        loc_4 = 0u;
                    L_10184079:;
                    E_10184079:;
                        l_c = 0u;
                        if (((int32_t)((struct o_10005a40_v7900 *)ebx)->f_0) > 0)
                        {
                            eax = ((struct o_10005a40_v7900 *)ebx)->f_4;
                        E_1018408a:;
                            l_8 = (uint32_t)((uint32_t)eax + 4u);
                            ebp = (uint32_t)eax + 4u;
                            loc_c = 0u;
                            loc_8 = (uint32_t)eax + 4u;
                        L_10184091:;
                        E_10184091:;
                            if (((struct o_10005a40_v6049 *)ebp)->f_24 != 0u)
                            {
                            E_1018409c:;
                                if (((struct o_10062900_v382 *)ebp)->f_22 == 0u)
                                {
                                    goto L_101841bf;
                                }
                            E_101840a7:;
                                if (self->f_50 == 0)
                                {
                                    goto L_101841bf;
                                }
                                ecx = (uintptr_t)self->f_50;
                            E_101840b2:;
                                if (self->a_39480[9] == 0)
                                {
                                    eax = self->a_39480[9];
                                E_101840fb:;
                                    l_2c.f_0 = 0u;
                                    l_30.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0)));
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t43 = (XI_AT(-52) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), (struct o_10188ca0_1 *)(((unsigned char *)self + XI_BY(0x39340, 0x418d0))), 0u, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                                    t44 = (*out_edx);
                                    eax = t43;
                                    edx = t44;
                                E_10184109:;
                                    l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0)));
                                    t45 = self->a_39480[10];
                                    l_30.f_0 = t45;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t46 = (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t45, (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                                    t47 = (*out_edx);
                                    eax = t46;
                                    edx = t47;
                                }
                                else
                                {
                                    eax = self->a_39480[9];
                                E_101840bc:;
                                    l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x393a8, 0x41948)));
                                    l_30.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0)));
                                    *out_eax = eax;
                                    t37 = (XI_AT(-52) XiZone_fn_10188b70((struct o_10188b70_0 *)ecx, (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0))), (uintptr_t)(((unsigned char *)self + XI_BY(0x393a8, 0x41948))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                                    eax = t37;
                                E_101840cf:;
                                    l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0)));
                                    t38 = self->a_39480[10];
                                    l_30.f_0 = t38;
                                    *out_edx = t38;
                                    (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t38, (uintptr_t)(((unsigned char *)self + XI_BY(0x39340, 0x418d0))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                                    t39 = (*out_edx);
                                    edx = t39;
                                E_101840e2:;
                                    l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x393a8, 0x41948)));
                                    t40 = self->a_39480[11];
                                    l_30.f_0 = t40;
                                    *out_eax = t40;
                                    *out_edx = edx;
                                    t41 = (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t40, (uintptr_t)(((unsigned char *)self + XI_BY(0x393a8, 0x41948))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                                    t42 = (*out_edx);
                                    eax = t41;
                                    edx = t42;
                                E_101840f5:;
                                    ebx = arg_0x4;
                                }
                            E_1018411c:;
                                l_2c.f_0 = 0u;
                                l_30.f_0 = (uintptr_t)(&self->f_39410);
                                {
                                    pnx_callee_eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
                                    ((XI_AT(-52) XiZone_fn_10188e00(0u, (uint32_t *)self->f_50, 0u, (*out_esi), in_fswx, (struct o_10002760_0 *)(*out_esi), (uintptr_t)(&self->f_39410), (uint32_t)(((uintptr_t)(&self->f_39410)) >> 8), (uint32_t)(((uintptr_t)(&self->f_39410)) >> 16), (uint32_t)(((uintptr_t)(&self->f_39410)) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                }
                            E_1018412d:;
                                t48 = self->f_39410;
                                l_2c.f_0 = t48;
                                l_30.f_0 = 0x8bu;
                                t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_34.f_0 = t49;
                                *out_edx = t48;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0x8bu, (uintptr_t)t48);
                                t50 = (*out_edx);
                                edx = t50;
                            E_10184147:;
                                l_2c.f_0 = 0u;
                                l_30.f_0 = (uintptr_t)(&self->a_39418[1]);
                                l_34.f_0 = (uintptr_t)(&self->a_39418[0]);
                                l_38.f_0 = (uintptr_t)(&self->f_39414);
                                (XiZone_fn_10189120((struct o_100196e0_v1 *)self->f_50, 0u, (uintptr_t)(&self->f_39414), (*out_edx), (uintptr_t)(&self->a_39418[0]), (uintptr_t)(&self->a_39418[1]), (uint32_t)(((uintptr_t)(&self->a_39418[1])) >> 8), (uint32_t)(((uintptr_t)(&self->a_39418[1])) >> 16), (uint32_t)(((uintptr_t)(&self->a_39418[1])) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                            E_10184166:;
                                t51 = self->f_39414;
                                l_2c.f_0 = t51;
                                l_30.f_0 = 0x22u;
                                t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_34.f_0 = t52;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t52, (uintptr_t)0x22u, (uintptr_t)t51);
                            E_1018417d:;
                                t53 = self->f_3925c;
                                l_2c.f_0 = t53;
                                l_30.f_0 = 0x24u;
                                t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_34.f_0 = t54;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)0x24u, (uintptr_t)t53);
                            E_10184197:;
                                t55 = self->f_39258;
                                l_2c.f_0 = t55;
                                l_30.f_0 = 0x25u;
                                t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_34.f_0 = t56;
                                *out_edx = t55;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t56, (uintptr_t)0x25u, (uintptr_t)t55);
                                t57 = (*out_edx);
                                edx = t57;
                            E_101841b1:;
                                t58 = self->f_50;
                                self->f_39138 = t58;
                                loc_4 = *(uint32_t *)&l_4;
                                loc_c = l_c;
                            L_10184389:;
                            E_10184389:;
                                if (((struct o_100013c0_t3 *)ebp)->f_0 == 0u)
                                {
                                E_101843b5:;
                                    l_2c.f_0 = 0u;
                                    l_30.f_0 = 0u;
                                    t91 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                    l_34.f_0 = t91;
                                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t91)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t91)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t91, (uintptr_t)0u, (uintptr_t)0u);
                                }
                                else
                                {
                                    eax = ((struct o_100013c0_t3 *)ebp)->f_0;
                                E_10184390:;
                                    if (((struct o_1009d0f0_v630 *)eax)->f_40 == 0)
                                    {
                                    E_1018439b:;
                                        eax = ((struct o_100d2f40_1 *)eax)->f_44;
                                    }
                                    else
                                    {
                                        ecx = ((struct o_1009d0f0_v630 *)eax)->f_40;
                                    E_10184397:;
                                        eax = ecx;
                                    }
                                E_1018439e:;
                                    l_2c.f_0 = eax;
                                    l_30.f_0 = 0u;
                                    t90 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                    l_34.f_0 = t90;
                                    XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t90)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t90, (uintptr_t)0u, 3u, (uintptr_t)t90, (uintptr_t)0u, (uintptr_t)eax);
                                E_101843b3:;
                                }
                            E_101843ca:;
                                t92 = (uint32_t)((int16_t)((struct o_1015ee40_v31 *)ebp)->f_1c);
                                l_2c.f_0 = t92;
                                l_30.f_0 = 0x1bu;
                                t93 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_34.f_0 = t93;
                                *out_edx = t92;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t93, (uintptr_t)0x1bu, (uintptr_t)t92);
                                t94 = (*out_edx);
                                edx = t94;
                            E_101843e3:;
                                if ((uint32_t)((int16_t)((struct o_10062900_v368 *)ebp)->f_20) != l_14.f_0)
                                {
                                    eax = (uint32_t)((int16_t)((struct o_10062900_v368 *)ebp)->f_20);
                                E_101843ed:;
                                    l_14.f_0 = eax;
                                    if (eax == 0)
                                    {
                                        loc_14 = eax;
                                    E_10184401:;
                                        if (l_10.f_0 == 0u)
                                        {
                                            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                            edx = g_1045666c;
                                        E_10184416:;
                                            l_2c.f_0 = 3u;
                                            loc_2c = 3u;
                                        }
                                        else
                                        {
                                            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                            edx = g_1045666c;
                                        E_10184412:;
                                            l_2c.f_0 = 2u;
                                            loc_2c = 2u;
                                        }
                                    }
                                    else
                                    {
                                        loc_14 = eax;
                                    E_101843f5:;
                                        l_2c.f_0 = 1u;
                                        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                        loc_2c = 1u;
                                    }
                                E_10184418:;
                                    l_30.f_0 = 0x16u;
                                    l_34.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
                                    XI_CALL_AT(-40, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x16u, (uintptr_t)loc_2c);
                                }
                            E_10184423:;
                                t95 = l_18->f_20;
                                l_2c.f_0 = t95;
                                t96 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_30.f_0 = t96;
                                t97 = (uintptr_t)l_18;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t96)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t96)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t96, (uintptr_t)t95);
                                edi = t97;
                            E_1018443d:;
                                t98 = ((struct o_10076ff0_v1932 *)edi)->f_24;
                                l_2c.f_0 = t98;
                                t99 = ((struct o_10076ff0_v1932 *)ebp)->f_24;
                                l_30.f_0 = t99;
                                l_34.f_0 = 0u;
                                t100 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                l_38.f_0 = t100;
                                *out_edx = t99;
                                XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t100)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t100)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t100, (uintptr_t)0u, (uintptr_t)t99, (uintptr_t)t98);
                                t101 = (*out_edx);
                                edx = t101;
                            E_10184458:;
                                t102 = ((struct o_100446a0_v234 *)ebp)->f_14;
                                l_2c.f_0 = t102;
                                l_30.f_0 = 0u;
                                t103 = ((struct o_10005a40_v6471 *)edi)->f_2c;
                                l_34.f_0 = t103;
                                *out_ebx = ebx;
                                *out_edx = edx;
                                (XI_AT(-56) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, t103, 0u, t102, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                t104 = (*out_edx);
                                edx = t104;
                                loc_4 = *(uint32_t *)&l_4;
                                loc_c = l_c;
                            }
                        E_1018446d:;
                            l_c = (uint32_t)(loc_c + 1u);
                            l_8 = (uint32_t)((uint32_t)ebp + 0xc0u);
                            if (((int32_t)(loc_c + 1u)) < ((int32_t)(*((uint32_t *)ebx))))
                            {
                                loc_c = loc_c + 1u;
                                loc_8 = (uint32_t)ebp + 0xc0u;
                                ebp = (uint32_t)ebp + 0xc0u;
                                goto L_10184091;
                            }
                        }
                    E_1018448a:;
                        *(uint32_t *)&l_4 = (uint32_t)(loc_4 + 1u);
                        t105 = (uintptr_t)l_18;
                        t106 = l_18->f_44;
                        arg_0x4 = (uint32_t)ebx + 0x24u;
                        if (((int32_t)(loc_4 + 1u)) < ((int32_t)t106))
                        {
                            edx = t105;
                            ebx = (uint32_t)ebx + 0x24u;
                            loc_4 = loc_4 + 1u;
                            goto L_10184077;
                        }
                        loc_1c = l_1c.f_0;
                        loc_20 = l_20.f_0;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                    }
                }
            }
        }
    }
E_101844a9:;
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return;
L_10184077:;
E_10184077:;
    goto L_10184079;
L_101841bf:;
E_101841bf:;
    if ((uintptr_t)self->f_39138 != arg2->f_e0)
    {
        ecx = arg2->f_e0;
    E_101841d7:;
        self->f_39138 = ((struct o_10030c40_0 *)ecx);
        if (((struct o_10030c40_0 *)ecx) == 0)
        {
        E_101842e0:;
            l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0)));
            t79 = self->a_39480[10];
            l_30.f_0 = t79;
            (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t79, (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        E_101842f9:;
            if (self->a_39480[9] != 0)
            {
            E_10184303:;
                l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x391e8, 0x41728)));
                t80 = self->a_39480[11];
                l_30.f_0 = t80;
                (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t80, (uintptr_t)(((unsigned char *)self + XI_BY(0x391e8, 0x41728))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
            }
        E_1018431c:;
            t81 = self->f_39250;
            l_2c.f_0 = t81;
            l_30.f_0 = 0x8bu;
            t82 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t82;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t81, (uintptr_t)0u, 3u, (uintptr_t)t82, (uintptr_t)0x8bu, (uintptr_t)t81);
        E_1018433a:;
            t83 = self->f_39254;
            l_2c.f_0 = t83;
            l_30.f_0 = 0x22u;
            t84 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t84;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t84, (uintptr_t)0x22u, (uintptr_t)t83);
        E_10184355:;
            t85 = self->f_3925c;
            l_2c.f_0 = t85;
            l_30.f_0 = 0x24u;
            t86 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t86;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t86)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t86)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t86, (uintptr_t)0x24u, (uintptr_t)t85);
        E_1018436f:;
            t87 = self->f_39258;
            l_2c.f_0 = t87;
            l_30.f_0 = 0x25u;
            t88 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t88;
            *out_edx = t87;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t88)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t88)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t88, (uintptr_t)0x25u, (uintptr_t)t87);
            t89 = (*out_edx);
            edx = t89;
            loc_4 = *(uint32_t *)&l_4;
            loc_c = l_c;
        }
        else
        {
        E_101841e5:;
            if (self->a_39480[9] == 0)
            {
                eax = self->a_39480[9];
            E_1018421f:;
                l_2c.f_0 = 0u;
                l_30.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
                *out_eax = eax;
                *out_edx = edx;
                t63 = (XI_AT(-52) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), (struct o_10188ca0_1 *)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), 0u, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                t64 = (*out_edx);
                eax = t63;
                edx = t64;
            E_1018422d:;
                l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
                t65 = self->a_39480[10];
                l_30.f_0 = t65;
                loc_2c = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
                loc_30 = t65;
            }
            else
            {
                eax = self->a_39480[9];
            E_101841ef:;
                l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
                l_30.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
                *out_eax = eax;
                t59 = (XI_AT(-52) XiZone_fn_10188b70((struct o_10188b70_0 *)ecx, (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                eax = t59;
            E_10184202:;
                l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
                t60 = self->a_39480[10];
                l_30.f_0 = t60;
                *out_edx = t60;
                (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t60, (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                t61 = (*out_edx);
                edx = t61;
            E_10184215:;
                l_2c.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
                t62 = self->a_39480[11];
                l_30.f_0 = t62;
                eax = t62;
                loc_2c = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
                loc_30 = t62;
            }
        E_10184235:;
            *out_eax = eax;
            *out_edx = edx;
            t66 = (XI_AT(-52) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, loc_30, (uintptr_t)((struct o_1002a3b0_v412 *)loc_2c), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
            t67 = (*out_edx);
            eax = t66;
            edx = t67;
        E_10184240:;
            l_2c.f_0 = 0u;
            l_30.f_0 = (uintptr_t)(&self->f_39330);
            {
                pnx_callee_eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
                ((XI_AT(-52) XiZone_fn_10188e00(0u, (uint32_t *)self->f_39138, 0u, (*out_esi), in_fswx, (struct o_10002760_0 *)(*out_esi), (uintptr_t)(&self->f_39330), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 8), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 16), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
        E_10184254:;
            t68 = self->f_39330;
            l_2c.f_0 = t68;
            l_30.f_0 = 0x8bu;
            t69 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t69;
            *out_eax = t69;
            *out_edx = t68;
            t70 = XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t69, (uintptr_t)0x8bu, (uintptr_t)t68);
            t71 = (*out_edx);
            eax = t70;
            edx = t71;
        E_1018426e:;
            l_2c.f_0 = 0u;
            l_30.f_0 = (uintptr_t)(&self->f_3933c);
            l_34.f_0 = (uintptr_t)(&self->f_39338);
            l_38.f_0 = (uintptr_t)(&self->f_39334);
            (XiZone_fn_10189120((struct o_100196e0_v1 *)self->f_39138, 0u, (uintptr_t)(&self->f_39334), (*out_edx), (uintptr_t)(&self->f_39338), (uintptr_t)(&self->f_3933c), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 8), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 16), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        E_10184290:;
            t72 = self->f_39334;
            l_2c.f_0 = t72;
            l_30.f_0 = 0x22u;
            t73 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t73;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t73)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t73)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t73, (uintptr_t)0x22u, (uintptr_t)t72);
        E_101842a7:;
            t74 = self->f_3933c;
            l_2c.f_0 = t74;
            l_30.f_0 = 0x24u;
            t75 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t75;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t75)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t75)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t75, (uintptr_t)0x24u, (uintptr_t)t74);
        E_101842bd:;
            t76 = self->f_39338;
            l_2c.f_0 = t76;
            l_30.f_0 = 0x25u;
            t77 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_34.f_0 = t77;
            *out_edx = t76;
            XI_CALL_AT(-40, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t77)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t77)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t77, (uintptr_t)0x25u, (uintptr_t)t76);
            t78 = (*out_edx);
            edx = t78;
        E_101842d3:;
            ebx = arg_0x4;
            ebp = l_8;
            loc_4 = *(uint32_t *)&l_4;
            loc_c = l_c;
        }
    }
    goto L_10184389;
    return;
}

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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_DrawMeshById(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) ZoneMap_DrawMeshById(((a0) == 0x10183dbcu ? 1u : (a0) == 0x10183dfau ? 2u : (a0) == 0x10183e13u ? 3u : (a0) == 0x10183e19u ? 4u : (a0) == 0x10183e2au ? 5u : (a0) == 0x10183e3fu ? 6u : (a0) == 0x10183e47u ? 7u : (a0) == 0x10183e55u ? 8u : (a0) == 0x10183e63u ? 9u : (a0) == 0x10183e7eu ? 10u : (a0) == 0x10183e94u ? 11u : (a0) == 0x10183e96u ? 12u : (a0) == 0x10183eb0u ? 13u : (a0) == 0x10183ebau ? 14u : (a0) == 0x10183ec8u ? 15u : (a0) == 0x10183ee2u ? 16u : (a0) == 0x10183ef8u ? 17u : (a0) == 0x10183efau ? 18u : (a0) == 0x10183f15u ? 19u : (a0) == 0x10183f1fu ? 20u : (a0) == 0x10183f2du ? 21u : (a0) == 0x10183f48u ? 22u : (a0) == 0x10183f5eu ? 23u : (a0) == 0x10183f60u ? 24u : (a0) == 0x10183f7au ? 25u : (a0) == 0x10183f84u ? 26u : (a0) == 0x10183f92u ? 27u : (a0) == 0x10183facu ? 28u : (a0) == 0x10183fc2u ? 29u : (a0) == 0x10183fc4u ? 30u : (a0) == 0x10183fdfu ? 31u : (a0) == 0x10183ff9u ? 32u : (a0) == 0x10184004u ? 33u : (a0) == 0x1018400eu ? 34u : (a0) == 0x10184019u ? 35u : (a0) == 0x1018401du ? 36u : (a0) == 0x10184031u ? 37u : (a0) == 0x10184034u ? 38u : (a0) == 0x10184036u ? 39u : (a0) == 0x1018403fu ? 40u : (a0) == 0x10184053u ? 41u : (a0) == 0x10184066u ? 42u : (a0) == 0x10184075u ? 43u : (a0) == 0x10184077u ? 44u : (a0) == 0x10184079u ? 45u : (a0) == 0x1018408au ? 46u : (a0) == 0x10184091u ? 47u : (a0) == 0x1018409cu ? 48u : (a0) == 0x101840a7u ? 49u : (a0) == 0x101840b2u ? 50u : (a0) == 0x101840bcu ? 51u : (a0) == 0x101840cfu ? 52u : (a0) == 0x101840e2u ? 53u : (a0) == 0x101840f5u ? 54u : (a0) == 0x101840fbu ? 55u : (a0) == 0x10184109u ? 56u : (a0) == 0x1018411cu ? 57u : (a0) == 0x1018412du ? 58u : (a0) == 0x10184147u ? 59u : (a0) == 0x10184166u ? 60u : (a0) == 0x1018417du ? 61u : (a0) == 0x10184197u ? 62u : (a0) == 0x101841b1u ? 63u : (a0) == 0x101841bfu ? 64u : (a0) == 0x101841d7u ? 65u : (a0) == 0x101841e5u ? 66u : (a0) == 0x101841efu ? 67u : (a0) == 0x10184202u ? 68u : (a0) == 0x10184215u ? 69u : (a0) == 0x1018421fu ? 70u : (a0) == 0x1018422du ? 71u : (a0) == 0x10184235u ? 72u : (a0) == 0x10184240u ? 73u : (a0) == 0x10184254u ? 74u : (a0) == 0x1018426eu ? 75u : (a0) == 0x10184290u ? 76u : (a0) == 0x101842a7u ? 77u : (a0) == 0x101842bdu ? 78u : (a0) == 0x101842d3u ? 79u : (a0) == 0x101842e0u ? 80u : (a0) == 0x101842f9u ? 81u : (a0) == 0x10184303u ? 82u : (a0) == 0x1018431cu ? 83u : (a0) == 0x1018433au ? 84u : (a0) == 0x10184355u ? 85u : (a0) == 0x1018436fu ? 86u : (a0) == 0x10184389u ? 87u : (a0) == 0x10184390u ? 88u : (a0) == 0x10184397u ? 89u : (a0) == 0x1018439bu ? 90u : (a0) == 0x1018439eu ? 91u : (a0) == 0x101843b3u ? 92u : (a0) == 0x101843b5u ? 93u : (a0) == 0x101843cau ? 94u : (a0) == 0x101843e3u ? 95u : (a0) == 0x101843edu ? 96u : (a0) == 0x101843f5u ? 97u : (a0) == 0x10184401u ? 98u : (a0) == 0x10184412u ? 99u : (a0) == 0x10184416u ? 100u : (a0) == 0x10184418u ? 101u : (a0) == 0x10184423u ? 102u : (a0) == 0x1018443du ? 103u : (a0) == 0x10184458u ? 104u : (a0) == 0x1018446du ? 105u : (a0) == 0x1018448au ? 106u : (a0) == 0x101844a9u ? 107u : 0u), (struct o_10183da0_1 *)(uintptr_t)(a1), (struct o_10183da0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10183da0_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
