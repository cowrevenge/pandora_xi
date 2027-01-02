/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_10089850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step_10089f40.h"
#include "XiAtelBuff_ctor_v_10089e40.h"
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_10089fc0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a_10089fa0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "fn_103149e0_103149e0.h"

/* not converted yet: XiAtelBuff_do_rand */
#ifdef XI_JUDGE32
#include "XiAtelBuff_do_rand_10089ee0.h"
#ifdef XI_STACK
#define XiAtelBuff_do_rand(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiAtelBuff_do_rand)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiAtelBuff_do_rand(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiAtelBuff_do_rand)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiAtelBuff_do_rand(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_do_rand(sp, ...) (XiAtelBuff_do_rand)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(uint32_t pnx_entry, struct o_10089850_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10089850_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d136;
    double d143;
    double d144;
    double d149;
    double d26;
    double d30;
    double d31;
    double d36;
    double d49;
    double d5;
    double d75;
    double d83;
    double d87;
    double d88;
    double d95;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    double loc_8_f;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t145;
    uintptr_t t146;
    uint32_t t147;
    uintptr_t t148;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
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
    uintptr_t t6;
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
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10089865;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008986e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10089873;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008987a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089881;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089886;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089898;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008989f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898ad;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898bc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898c7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898f0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898f5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100898fa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100898ff;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089912;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1008991b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008992b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089938;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008994c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089958;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1008995d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089962;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089985;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008998e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089996;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008999d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100899a2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100899b0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100899e0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100899f4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a08;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a28;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a2f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a41;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a4b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a61;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a77;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089a8d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089ab0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089ac9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089acd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089ade;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089ae3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089aee;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089b00;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b09;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b1c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b24;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b3c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b41;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b5d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089b6c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b75;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b82;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b88;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089b9c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089bb0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089bc5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089bcf;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089be5;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089bfb;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c12;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c21;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c27;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c42;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c4b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c54;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c57;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c5d;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c69;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089c71;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8_f = l_8;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089c9e;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8_f = l_8;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089cab;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8_f = l_8;
            loc_4 = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089cb1;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089cbc;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089cd6;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089cee;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089cf4;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089cfd;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d13;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d1a;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d29;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d36;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d38;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d3d;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10089d4c;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d5b;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d61;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d70;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d7a;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d7e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d80;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089d9a;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dac;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dae;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089db0;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dbe;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dc2;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dd1;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dd3;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089dd8;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089ddd;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089df7;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089e08;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089e0e;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10089e1f;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4 != 0)
    {
        eax = g_10487ee8;
        ecx = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4;
        goto L_10089873;
    }
    eax = g_10487ee8;
E_10089865:;
    l_14.f_0 = 1u;
    *out_edx = in_edx;
    (XI_AT(-24) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 1u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    edx = t1;
E_1008986e:;
    ebp = in_ebp;
    edi = in_edi;
L_10089c57:;
E_10089c57:;
    esi = g_10487ee8;
L_10089c5d:;
E_10089c5d:;
    if (g_10578478 == 0)
    {
        goto L_10089e1f;
    }
E_10089c69:;
    if (((struct o_1001ad00_14 *)esi)->a_0[0].f_0_4 == 0)
    {
        goto L_10089e1f;
    }
E_10089c71:;
    t141 = ((struct o_10089850_v978 *)esi)->a_0[0].f_8_4;
    l_4.f_0 = t141;
    t142 = (uint32_t)((struct o_10089850_v978 *)esi)->a_0[0].f_4_4 - (uint32_t)((struct o_10089850_v978 *)esi)->a_0[0].f_8_4;
    *(uint32_t *)&l_8 = (uint32_t)t142;
    l_8 = (float)((float)((double)((float)((double)((int32_t)t142)))));
    d143 = xi_fr(pnx_fcw, ((double)((int32_t)t142)) * ((double)g_1032ae5c));
    if (!(((double)g_1032a3f0) <= d143))
    {
        eax = ((uint32_t)t141 & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1032a3f0, d143, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t142;
        loc_4 = t141;
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)t142)) * ((double)g_1032ae5c));
    }
    else
    {
        eax = ((uint32_t)t141 & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1032a3f0, d143, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = t142;
        loc_4 = t141;
        loc_8_f = (double)((float)((double)((int32_t)t142)));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)t142)) * ((double)g_1032ae5c));
    E_10089c9e:;
        if (!(x0 <= ((double)g_1032961c)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx));
        E_10089cab:;
            x0 = loc_8_f;
        }
    }
E_10089cb1:;
    *out_ecx = ecx;
    *out_edx = edx;
    d144 = xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) + x0);
    xi_fpush(pnx_st, pnx_top, d144);
    t145 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t146 = (*out_ecx);
    t147 = (uint32_t)(*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_10089cbc:;
    ((struct o_10089850_v1009 *)esi)->a_0[0].f_8_4 = eax;
    t148 = g_10487ee8;
    d149 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_8_4)) * ((double)g_1032a3c8)) / ((double)((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_0_4)));
    xi_fpush(pnx_st, pnx_top, d149);
    t150 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t150;
E_10089cd6:;
    t151 = l_c.f_0;
    t152 = l_10.f_0;
    ((struct o_10076ab0_v1965 *)g_106643a8)->f_3a = (uint16_t)((uint16_t)eax);
    *out_ebx = t151;
    *out_esi = t152;
    *out_edi = edi;
    *out_ebp = ebp;
    return ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4;
L_10089873:;
E_10089873:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1008987a:;
    if (((int32_t)eax) < 4)
    {
        ebp = eax;
    }
    else
    {
    E_10089881:;
        ebp = 4u;
    }
E_10089886:;
    if ((g_10487ec8 + 1u) > 3u)
    {
        goto L_10089c21;
    }
    eax = g_10487ec8 + 1u;
    ecx = g_10487ec8;
E_10089898:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1008989f;
        case 1:
            goto L_100898c7;
        case 2:
            goto L_100898f5;
        case 3:
            goto L_10089aee;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008989f:;
E_1008989f:;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x28, 0x50)))) >= 2)
    {
        ecx = g_10487ee8;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)g_10487ee8 + XI_BY(0x28, 0x50));
        ecx = g_10487ee8;
    E_100898ad:;
        *((uint16_t *)((unsigned char *)&g_10485ff0.f_0_4 + 2)) = (uint16_t)g_1035b578[(int32_t)((uint32_t)eax)];
    }
E_100898bc:;
    g_10487ec8 = 0u;
L_10089c27:;
E_10089c27:;
    t138 = (uint32_t)((struct o_10089850_v1031 *)ecx)->a_0[0].f_4_4 + ((uint32_t)((struct o_10089850_v1031 *)ecx)->a_0[0].f_10_4 * (uint32_t)ebp);
    t139 = ((struct o_10089850_v1031 *)ecx)->a_0[0].f_10_4;
    t140 = l_18.f_0;
    ((struct o_10089850_v1031 *)ecx)->a_0[0].f_4_4 = t138;
    if (((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4) >= 0)
    {
        edx = (uint32_t)t139 * (uint32_t)ebp;
        ebp = l_14.f_0;
        esi = g_10487ee8;
        edi = t140;
    }
    else
    {
        edx = (uint32_t)t139 * (uint32_t)ebp;
        ebp = l_14.f_0;
        esi = g_10487ee8;
        edi = t140;
    E_10089c42:;
        ((struct o_10089850_v1043 *)esi)->a_0[0].f_4_4 = 0u;
        esi = g_10487ee8;
    }
E_10089c4b:;
    if (((int32_t)((struct o_10089850_v1044 *)esi)->a_0[0].f_4_4) <= ((int32_t)((struct o_10089850_v1044 *)esi)->a_0[0].f_0_4))
    {
        goto L_10089c5d;
    }
    eax = ((struct o_10089850_v1044 *)esi)->a_0[0].f_0_4;
E_10089c54:;
    ((struct o_10089850_v1043 *)esi)->a_0[0].f_4_4 = eax;
    goto L_10089c57;
L_100898c7:;
E_100898c7:;
    g_10487ecc = 0u;
    g_10487ed0 = 0u;
    g_10487ed4 = 0u;
    g_10487ed8 = 0u;
    g_10487ec8 = 1u;
    {
        pnx_callee_eax = (*out_eax);
        (XiAtelBuff_do_rand(-28, 0x0u, (uintptr_t)self, edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
E_100898f0:;
L_10089c21:;
E_10089c21:;
    ecx = g_10487ee8;
    goto L_10089c27;
L_100898f5:;
E_100898f5:;
    *out_ecx = ecx;
    *out_edx = edx;
    t72 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    d75 = xi_fpop(pnx_st, pnx_top);
    eax = t72;
    ecx = t73;
    edx = t74;
    x0 = d75;
E_100898fa:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t77 = (uint32_t)(*out_edx);
    eax = t76;
    edx = t77;
E_100898ff:;
    t78 = (uint32_t)eax + g_10487ed0;
    t79 = g_10487ed0;
    g_10487ed0 = t78;
    if (((int32_t)((uint32_t)eax + t79)) <= 30)
    {
        ecx = t78;
    }
    else
    {
        ecx = t78;
    E_10089912:;
        l_1c.f_0 = 4u;
        l_20.f_0 = 0x3fu;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t80 = ((XI_AT(-36) XiAtelBuff_ctor_v(0x3fu, 4u, &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), pnx_callee_eax);
        }
        t81 = (uint32_t)(*out_ecx);
        t82 = (*out_edx);
        d83 = xi_fpop(pnx_st, pnx_top);
        eax = t80;
        ecx = t81;
        edx = t82;
        x0 = d83;
    E_1008991b:;
        if (x0 == ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
        E_1008992b:;
            *out_edx = edx;
            t84 = g_10487ee8;
            t85 = CTkInputCtrl_fn_10014cf0(t84, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t86 = (*out_edx);
            d87 = xi_fpop(pnx_st, pnx_top);
            eax = t85;
            edx = t86;
            edi = t84 + 4u;
            x0 = d87;
        E_10089938:;
            *out_edx = edx;
            d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_1c_4))) * ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d88);
            t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t90 = (uint32_t)(*out_edx);
            eax = t89;
            edx = t90;
        E_1008994c:;
            t91 = (uint32_t)eax + (uint32_t)((struct o_10004ed0_0 *)edi)->f_0;
            ((struct o_10004ed0_0 *)edi)->f_0 = t91;
            g_10487ed8 = 0u;
            ecx = t91;
        }
    }
E_10089958:;
    *out_ecx = ecx;
    *out_edx = edx;
    t92 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    d95 = xi_fpop(pnx_st, pnx_top);
    eax = t92;
    ecx = t93;
    edx = t94;
    x0 = d95;
E_1008995d:;
    xi_fpush(pnx_st, pnx_top, x0);
    t96 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t96;
E_10089962:;
    t97 = (uint32_t)g_10487ecc + ((uint32_t)eax * (uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_14_4);
    t98 = g_10487ee8;
    t99 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_14_4;
    t100 = g_10487ecc;
    g_10487ecc = t97;
    if (((int32_t)((uint32_t)t100 + ((uint32_t)eax * (uint32_t)t99))) < 6000)
    {
        ecx = t98;
        goto L_10089c27;
    }
    ecx = t98;
    edx = (uint32_t)eax * (uint32_t)t99;
    eax = t97;
E_10089985:;
    if (((struct o_10089850_v1043 *)ecx)->a_0[0].f_4_4 == 0)
    {
        goto L_10089c27;
    }
E_1008998e:;
    ((struct o_10089850_v1132 *)ecx)->a_0[0].f_34_4 = 0u;
    *out_eax = eax;
    t101 = (XI_AT(-28) fn_103149e0((void *)((struct o_10089850_v1132 *)ecx), edx, out_edx, 0u));
    t102 = (uint32_t)(*out_edx);
    eax = t101;
    edx = t102;
E_10089996:;
    if (((int32_t)((uint32_t)eax & 0x80000001u)) >= 0)
    {
        eax = (uint32_t)eax & 0x80000001u;
    }
    else
    {
        eax = (uint32_t)eax & 0x80000001u;
    E_1008999d:;
        eax = (((uint32_t)eax - 1u) | 0xfffffffeu) + 1u;
    }
E_100899a2:;
    t103 = g_10487ee8;
    ((struct o_10089850_v1094 *)t103)->a_0[0].f_30_4 = eax;
    *out_eax = eax;
    t104 = (XI_AT(-28) fn_103149e0((void *)t103, edx, out_edx, 0u));
    eax = t104;
E_100899b0:;
    t105 = xi_divs((uint32_t)eax, (uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_c_4 * 2u);
    t106 = xi_mods((uint32_t)eax, (uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_c_4 * 2u);
    t107 = (t106 * 0xau) + 0x14u;
    g_10487ecc = t107;
    t108 = self->f_a0;
    l_1c.f_0 = t108;
    l_20.f_0 = 0x37687366u;
    *out_eax = ((struct o_10089850_v1155 *)t108)->f_0;
    t109 = ((struct o_10089850_v1155 *)t108)->f_0;
    t110 = XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t109)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t108, (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t108);
    eax = t110;
E_100899e0:;
    t111 = self->f_a0;
    l_1c.f_0 = t111;
    l_20.f_0 = 0x38687366u;
    *out_edx = ((struct o_10089850_v1155 *)t111)->f_0;
    t112 = ((struct o_10089850_v1155 *)t111)->f_0;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t112)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t111, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t111);
    t113 = (*out_edx);
    edx = t113;
E_100899f4:;
    t114 = self->f_a0;
    l_1c.f_0 = t114;
    l_20.f_0 = 0x39687366u;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)((struct o_10089850_v1155 *)t114)->f_0)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t114, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t114);
E_10089a08:;
    l_1c.f_0 = 0u;
    t115 = self->f_a0;
    l_20.f_0 = t115;
    t116 = g_1035b57c[(int32_t)((uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4)];
    l_24.f_0 = t116;
    *out_eax = t116;
    *out_edx = ((struct o_10089850_v1155 *)t115)->f_0;
    t117 = ((struct o_10089850_v1155 *)t115)->f_0;
    t118 = XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t117)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t115, (uintptr_t)0u, 3u, (uintptr_t)t116, (uintptr_t)t115, (uintptr_t)0u);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_10089a28:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t120 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t120;
E_10089a2f:;
    l_1c.f_0 = eax;
    t121 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4;
    l_20.f_0 = t121;
    *out_eax = eax;
    *out_edx = t121;
    {
        pnx_callee_eax = (*out_eax);
        t122 = ((XI_AT(-36) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b((uintptr_t)self, t121, eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_10089a41:;
    if (self->f_a4 != 0)
    {
        edi = (uintptr_t)self->f_a4;
    E_10089a4b:;
        t124 = self->f_a0;
        l_1c.f_0 = t124;
        l_20.f_0 = 0x37687366u;
        XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)edi)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 2u, (uintptr_t)0x37687366u, (uintptr_t)t124);
    E_10089a61:;
        t125 = self->f_a0;
        l_1c.f_0 = t125;
        l_20.f_0 = 0x38687366u;
        XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)edi)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t125);
    E_10089a77:;
        t126 = self->f_a0;
        l_1c.f_0 = t126;
        l_20.f_0 = 0x39687366u;
        XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)edi)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t126);
    E_10089a8d:;
        l_1c.f_0 = 0u;
        t127 = self->f_a0;
        l_20.f_0 = t127;
        t128 = g_1035b57c[(int32_t)((uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4)];
        l_24.f_0 = t128;
        *out_eax = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4;
        *out_edx = *((uintptr_t *)edi);
        t129 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4;
        t130 = *((uintptr_t *)edi);
        t131 = XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)t130)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 3u, (uintptr_t)t128, (uintptr_t)t127, (uintptr_t)0u);
        t132 = (*out_edx);
        eax = t131;
        edx = t132;
    }
E_10089ab0:;
    g_10487ed0 = 0u;
    g_10487ed4 = 0u;
    g_10487ed8 = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t133 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    t134 = (*out_ecx);
    t135 = (*out_edx);
    eax = t133;
    ecx = t134;
    edx = t135;
E_10089ac9:;
    if (eax != 0)
    {
    E_10089acd:;
        d136 = xi_fr(pnx_fcw, ((double)((int32_t)g_10487ecc)) * ((double)g_1032d698));
        xi_fpush(pnx_st, pnx_top, d136);
        t137 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t137;
    E_10089ade:;
        g_10487ecc = eax;
    }
E_10089ae3:;
    g_10487ec8 = (uint32_t)(g_10487ec8 + 1u);
    goto L_10089c21;
L_10089aee:;
E_10089aee:;
    d5 = (double)((float)((double)((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_34_4)));
    l_8 = (float)((float)d5);
    *out_ecx = ecx;
    *out_edx = g_10487ee8;
    t6 = g_10487ee8;
    t7 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    eax = t7;
    ecx = t8;
    edx = t9;
    x0 = d10;
E_10089b00:;
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, ((double)l_8) - x0);
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_10089b09:;
    t14 = g_10487ee8;
    ((struct o_10089850_v1094 *)t14)->a_0[0].f_34_4 = eax;
    if (((int32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_34_4) >= 0)
    {
        eax = g_10487ee8;
        ecx = t14;
    }
    else
    {
        eax = g_10487ee8;
        ecx = t14;
    E_10089b1c:;
        if (((int32_t)(*(uintptr_t *)((unsigned char *)((struct o_10089850_v1261 *)eax) + XI_BY(0x28, 0x50)))) >= 2)
        {
            eax = *(uintptr_t *)((unsigned char *)((struct o_10089850_v1261 *)eax) + XI_BY(0x28, 0x50));
        }
        else
        {
            eax = *(uintptr_t *)((unsigned char *)((struct o_10089850_v1261 *)eax) + XI_BY(0x28, 0x50));
        E_10089b24:;
            l_1c.f_0 = 0u;
            t15 = self->f_a0;
            l_20.f_0 = t15;
            t16 = g_1035b570[(int32_t)((uint32_t)eax)];
            l_24.f_0 = t16;
            *out_eax = t16;
            *out_edx = ((struct o_10089850_v1155 *)t15)->f_0;
            t17 = ((struct o_10089850_v1155 *)t15)->f_0;
            t18 = XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t17)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)t15, (uintptr_t)0u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            eax = t18;
            ecx = t19;
            edx = t20;
        E_10089b3c:;
            *out_eax = eax;
            t21 = (XI_AT(-28) fn_103149e0((void *)ecx, edx, out_edx, 0u));
            eax = t21;
        E_10089b41:;
            t22 = xi_divs((uint32_t)eax, 6u);
            t23 = xi_mods((uint32_t)eax, 6u);
            t24 = (t23 * 0x3cu) + 0x12cu;
            t25 = g_10487ee8;
            ((struct o_10089850_v1094 *)t25)->a_0[0].f_34_4 = t24;
            eax = t25;
            ecx = 6u;
            edx = t24;
        }
    }
E_10089b5d:;
    d26 = (double)((float)((double)((int32_t)g_10487ecc)));
    l_8 = (float)((float)d26);
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    eax = t27;
    ecx = t28;
    edx = t29;
    x0 = d30;
E_10089b6c:;
    *out_ecx = ecx;
    *out_edx = edx;
    d31 = xi_fr(pnx_fcw, ((double)l_8) - x0);
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_10089b75:;
    g_10487ecc = eax;
    if (((int32_t)eax) >= 0)
    {
        zf = eax == 0;
        goto L_10089cee;
    }
E_10089b82:;
    g_10487ecc = 0u;
L_10089b88:;
E_10089b88:;
    t56 = self->f_a0;
    l_1c.f_0 = t56;
    l_20.f_0 = 0x38687366u;
    *out_edx = ((struct o_10089850_v1155 *)t56)->f_0;
    t57 = ((struct o_10089850_v1155 *)t56)->f_0;
    XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t57)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t56);
    t58 = (*out_edx);
    edx = t58;
E_10089b9c:;
    t59 = self->f_a0;
    l_1c.f_0 = t59;
    l_20.f_0 = 0x39687366u;
    *out_eax = ((struct o_10089850_v1155 *)t59)->f_0;
    t60 = ((struct o_10089850_v1155 *)t59)->f_0;
    t61 = XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t60)->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)t59, (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t59);
    eax = t61;
E_10089bb0:;
    l_1c.f_0 = 0u;
    t62 = self->f_a0;
    l_20.f_0 = t62;
    l_24.f_0 = 0x37687366u;
    *out_eax = eax;
    *out_edx = ((struct o_10089850_v1155 *)t62)->f_0;
    t63 = ((struct o_10089850_v1155 *)t62)->f_0;
    t64 = XI_CALL_AT(-24, (uintptr_t)((struct o_10089850_v1158 *)t63)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t62, (uintptr_t)0u, 3u, (uintptr_t)0x37687366u, (uintptr_t)t62, (uintptr_t)0u);
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_10089bc5:;
    if (self->f_a4 != 0)
    {
        edi = (uintptr_t)self->f_a4;
    E_10089bcf:;
        t66 = self->f_a0;
        l_1c.f_0 = t66;
        l_20.f_0 = 0x38687366u;
        XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)edi)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 2u, (uintptr_t)0x38687366u, (uintptr_t)t66);
    E_10089be5:;
        t67 = self->f_a0;
        l_1c.f_0 = t67;
        l_20.f_0 = 0x39687366u;
        XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)(*((uintptr_t *)edi)))->f_29c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 2u, (uintptr_t)0x39687366u, (uintptr_t)t67);
    E_10089bfb:;
        l_1c.f_0 = 0u;
        t68 = self->f_a0;
        l_20.f_0 = t68;
        l_24.f_0 = 0x37687366u;
        *out_eax = t68;
        *out_edx = *((uintptr_t *)edi);
        t69 = *((uintptr_t *)edi);
        t70 = XI_CALL_AT(-24, (uintptr_t)((struct o_10088bd0_v858 *)t69)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 3u, (uintptr_t)0x37687366u, (uintptr_t)t68, (uintptr_t)0u);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    }
E_10089c12:;
    l_1c.f_0 = 1u;
    g_10487ec8 = 0u;
    (XI_AT(-32) XiAtelBuff_fn_10089ff0(0u, (struct o_10083260_v3 *)self, 1u, (*out_eax), (*out_edx), (*out_esi), (struct o_10083260_v3 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    goto L_10089c21;
L_10089cee:;
E_10089cee:;
    if (zf)
    {
        goto L_10089b88;
    }
E_10089cf4:;
    l_1c.f_0 = 4u;
    l_20.f_0 = 0x3fu;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-36) XiAtelBuff_ctor_v(0x3fu, 4u, &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), pnx_callee_eax);
    }
    d36 = xi_fpop(pnx_st, pnx_top);
    eax = t35;
    x0 = d36;
E_10089cfd:;
    if (((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4 != 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = g_10487ee8;
        goto L_10089d38;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    ecx = g_10487ee8;
E_10089d13:;
    if (((uint32_t)eax & 0x4100u) != 0u)
    {
        eax = (uint32_t)eax & 0x4100u;
        goto L_10089d29;
    }
E_10089d1a:;
    t37 = g_10487ed4 + 1u;
    g_10487ed4 = t37;
L_10089d61:;
E_10089d61:;
    if (((int32_t)g_10487ed4) <= ((int32_t)g_10487ed8))
    {
        eax = g_10487ed4;
        edx = g_10487ed8;
        sf = ((int32_t)(g_10487ed4 - g_10487ed8)) < 0;
        of = ((g_10487ed4 ^ g_10487ed8) & (g_10487ed4 ^ (g_10487ed4 - g_10487ed8))) >> 0x1fu;
        goto L_10089dae;
    }
    eax = g_10487ed4;
    edx = g_10487ed8;
E_10089d70:;
    *out_eax = eax;
    t39 = ((struct o_10089850_v1376 *)ecx)->a_0[0].f_18_4;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t40;
    edi = t39;
E_10089d7a:;
    if (eax != 0)
    {
    E_10089d7e:;
        edi = (uint32_t)edi * 2u;
    }
E_10089d80:;
    t41 = (uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4 - (uint32_t)edi;
    t42 = g_10487ee8;
    ((struct o_10089850_v1094 *)t42)->a_0[0].f_4_4 = t41;
    g_10487ecc = 0u;
    *out_eax = t42;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t43;
E_10089d9a:;
    l_1c.f_0 = eax;
    t44 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4;
    l_20.f_0 = t44;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a((uintptr_t)self, t44, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_10089dac:;
L_10089e08:;
E_10089e08:;
    ecx = g_10487ee8;
L_10089e0e:;
E_10089e0e:;
    g_10487ed4 = 0u;
    g_10487ed8 = 0u;
    goto L_10089c27;
L_10089d29:;
E_10089d29:;
    if (!(x0 < ((double)g_103295d8)))
    {
        goto L_10089d61;
    }
E_10089d36:;
L_10089d5b:;
E_10089d5b:;
    g_10487ed8 = (uint32_t)(g_10487ed8 + 1u);
    goto L_10089d61;
L_10089d38:;
E_10089d38:;
    if (PARITY(((uint32_t)eax >> 8u) & 5u))
    {
        goto L_10089d4c;
    }
E_10089d3d:;
    t38 = g_10487ed4 + 1u;
    g_10487ed4 = t38;
    goto L_10089d61;
L_10089d4c:;
E_10089d4c:;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_10089d61;
    }
    goto L_10089d5b;
L_10089dae:;
E_10089dae:;
    if (sf == of)
    {
        goto L_10089e0e;
    }
E_10089db0:;
    t45 = *(uint32_t *)&((struct o_10089850_v1406 *)ecx)->f_1c_4;
    *(uint32_t *)&l_8 = (uint32_t)t45;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    edi = t45;
E_10089dbe:;
    if (eax != 0)
    {
    E_10089dc2:;
        d49 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_8))) * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d49);
        t50 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t50;
    E_10089dd1:;
        edi = eax;
    }
E_10089dd3:;
    if (((int32_t)edi) < 1)
    {
    E_10089dd8:;
        edi = 1u;
    }
E_10089ddd:;
    t51 = (uint32_t)edi + (uint32_t)((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_4_4;
    t52 = g_10487ee8;
    ((struct o_10089850_v1094 *)t52)->a_0[0].f_4_4 = t51;
    g_10487ecc = 0u;
    *out_eax = t52;
    *out_edx = t51;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(&pnx_callee_eax), pnx_callee_eax);
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_10089df7:;
    l_1c.f_0 = eax;
    t55 = ((struct o_10089850_v1094 *)g_10487ee8)->a_0[0].f_30_4;
    l_20.f_0 = t55;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) XiAtelBuff_wraps_fishing_resource_resend_step_shared_step((uintptr_t)self, t55, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    goto L_10089e08;
L_10089e1f:;
E_10089e1f:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return ((struct o_10089850_v1043 *)esi)->a_0[0].f_4_4;
}

#undef XiAtelBuff_do_rand
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(((a0) == 0x10089865u ? 1u : (a0) == 0x1008986eu ? 2u : (a0) == 0x10089873u ? 3u : (a0) == 0x1008987au ? 4u : (a0) == 0x10089881u ? 5u : (a0) == 0x10089886u ? 6u : (a0) == 0x10089898u ? 7u : (a0) == 0x1008989fu ? 8u : (a0) == 0x100898adu ? 9u : (a0) == 0x100898bcu ? 10u : (a0) == 0x100898c7u ? 11u : (a0) == 0x100898f0u ? 12u : (a0) == 0x100898f5u ? 13u : (a0) == 0x100898fau ? 14u : (a0) == 0x100898ffu ? 15u : (a0) == 0x10089912u ? 16u : (a0) == 0x1008991bu ? 17u : (a0) == 0x1008992bu ? 18u : (a0) == 0x10089938u ? 19u : (a0) == 0x1008994cu ? 20u : (a0) == 0x10089958u ? 21u : (a0) == 0x1008995du ? 22u : (a0) == 0x10089962u ? 23u : (a0) == 0x10089985u ? 24u : (a0) == 0x1008998eu ? 25u : (a0) == 0x10089996u ? 26u : (a0) == 0x1008999du ? 27u : (a0) == 0x100899a2u ? 28u : (a0) == 0x100899b0u ? 29u : (a0) == 0x100899e0u ? 30u : (a0) == 0x100899f4u ? 31u : (a0) == 0x10089a08u ? 32u : (a0) == 0x10089a28u ? 33u : (a0) == 0x10089a2fu ? 34u : (a0) == 0x10089a41u ? 35u : (a0) == 0x10089a4bu ? 36u : (a0) == 0x10089a61u ? 37u : (a0) == 0x10089a77u ? 38u : (a0) == 0x10089a8du ? 39u : (a0) == 0x10089ab0u ? 40u : (a0) == 0x10089ac9u ? 41u : (a0) == 0x10089acdu ? 42u : (a0) == 0x10089adeu ? 43u : (a0) == 0x10089ae3u ? 44u : (a0) == 0x10089aeeu ? 45u : (a0) == 0x10089b00u ? 46u : (a0) == 0x10089b09u ? 47u : (a0) == 0x10089b1cu ? 48u : (a0) == 0x10089b24u ? 49u : (a0) == 0x10089b3cu ? 50u : (a0) == 0x10089b41u ? 51u : (a0) == 0x10089b5du ? 52u : (a0) == 0x10089b6cu ? 53u : (a0) == 0x10089b75u ? 54u : (a0) == 0x10089b82u ? 55u : (a0) == 0x10089b88u ? 56u : (a0) == 0x10089b9cu ? 57u : (a0) == 0x10089bb0u ? 58u : (a0) == 0x10089bc5u ? 59u : (a0) == 0x10089bcfu ? 60u : (a0) == 0x10089be5u ? 61u : (a0) == 0x10089bfbu ? 62u : (a0) == 0x10089c12u ? 63u : (a0) == 0x10089c21u ? 64u : (a0) == 0x10089c27u ? 65u : (a0) == 0x10089c42u ? 66u : (a0) == 0x10089c4bu ? 67u : (a0) == 0x10089c54u ? 68u : (a0) == 0x10089c57u ? 69u : (a0) == 0x10089c5du ? 70u : (a0) == 0x10089c69u ? 71u : (a0) == 0x10089c71u ? 72u : (a0) == 0x10089c9eu ? 73u : (a0) == 0x10089cabu ? 74u : (a0) == 0x10089cb1u ? 75u : (a0) == 0x10089cbcu ? 76u : (a0) == 0x10089cd6u ? 77u : (a0) == 0x10089ceeu ? 78u : (a0) == 0x10089cf4u ? 79u : (a0) == 0x10089cfdu ? 80u : (a0) == 0x10089d13u ? 81u : (a0) == 0x10089d1au ? 82u : (a0) == 0x10089d29u ? 83u : (a0) == 0x10089d36u ? 84u : (a0) == 0x10089d38u ? 85u : (a0) == 0x10089d3du ? 86u : (a0) == 0x10089d4cu ? 87u : (a0) == 0x10089d5bu ? 88u : (a0) == 0x10089d61u ? 89u : (a0) == 0x10089d70u ? 90u : (a0) == 0x10089d7au ? 91u : (a0) == 0x10089d7eu ? 92u : (a0) == 0x10089d80u ? 93u : (a0) == 0x10089d9au ? 94u : (a0) == 0x10089dacu ? 95u : (a0) == 0x10089daeu ? 96u : (a0) == 0x10089db0u ? 97u : (a0) == 0x10089dbeu ? 98u : (a0) == 0x10089dc2u ? 99u : (a0) == 0x10089dd1u ? 100u : (a0) == 0x10089dd3u ? 101u : (a0) == 0x10089dd8u ? 102u : (a0) == 0x10089dddu ? 103u : (a0) == 0x10089df7u ? 104u : (a0) == 0x10089e08u ? 105u : (a0) == 0x10089e0eu ? 106u : (a0) == 0x10089e1fu ? 107u : 0u), (struct o_10089850_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10089850_1 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
