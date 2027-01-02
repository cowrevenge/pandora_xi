/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000b7c0 */
#define XI_TYPED
#include "CAcc_draw_1000b7c0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "free_CIpow_10312cd0_10312cd0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CAcc_draw(uint32_t pnx_entry, struct o_1000b1b0_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, struct o_1000b1b0_0 *machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d2;
    double d26;
    double d3;
    double d30;
    double d34;
    double d35;
    double d39;
    double d4;
    double d40;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t100;
    uintptr_t *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t *t109;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t *t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t *t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t *t77;
    uintptr_t t78;
    uintptr_t t79;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1000b1b0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000b7e8;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1000b1b0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000b7f0;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1000b805;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b830;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b838;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1000b84d;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b878;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b880;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b891;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b8a1;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b8aa;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b8b5;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1000b8ce;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b8d9;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b8f9;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b905;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b90c;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b929;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b942;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b95c;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b978;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b992;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b9ac;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b9c8;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b9ec;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000b9fb;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba0d;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba1c;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba2c;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba3d;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba4e;
        case 32:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba5f;
        case 33:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba70;
        case 34:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba82;
        case 35:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000ba94;
        case 36:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000baa2;
        case 37:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000bab4;
        case 38:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000bac4;
        case 39:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000bad4;
        case 40:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000bae7;
        case 41:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000baf6;
        case 42:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1000b1b0_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1000bb05;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_10456a9c) + ((double)xi_as_f32(arg_0x4)));
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    d2 = xi_fr(pnx_fcw, d1 - ((double)g_10329a30));
    l_8.f_0 = (float)((float)((double)((float)d2)));
    if (!(d2 < ((double)g_10329a18)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a18, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_10329a18, (*pnx_top), 0u, in_fswx));
    E_1000b7e8:;
        *(uint32_t *)&l_8.f_0 = 0x3c23d70au;
    }
E_1000b7f0:;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d3 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_8.f_0));
    d4 = g_10329a28;
    xi_fpush(pnx_st, pnx_top, d4);
    xi_fpush(pnx_st, pnx_top, d3);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1000b805:;
    d9 = xi_fr(pnx_fcw, x0 * ((double)g_10329a20));
    arg_0x4 = xi_as_u32((float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10456a9c) + ((double)xi_as_f32(arg_0x8))) - ((double)g_10329a30));
    l_8.f_0 = (float)((float)((double)((float)d10)));
    if (!(d10 < ((double)g_10329a18)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_10329a18, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_10329a18, (*pnx_top), 0u, in_fswx));
    E_1000b830:;
        *(uint32_t *)&l_8.f_0 = 0x3c23d70au;
    }
E_1000b838:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_8.f_0));
    d12 = g_10329a28;
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, d11);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
E_1000b84d:;
    d16 = xi_fr(pnx_fcw, x0 * ((double)g_10329a20));
    arg_0x8 = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10456a9c) + ((double)arg_0xc)) - ((double)g_10329a30));
    l_8.f_0 = (float)((float)((double)((float)d17)));
    if (d17 < ((double)g_10329a18))
    {
    E_1000b878:;
        *(uint32_t *)&l_8.f_0 = 0x3c23d70au;
    }
E_1000b880:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = 3u;
    l_1c.f_0 = 0x13u;
    t18 = (uintptr_t)self->f_c;
    l_20.f_0 = t18;
    t19 = *self->f_c;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1000aea0_v244 *)t19)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0x13u, (uintptr_t)3u);
    t20 = (*out_ecx);
    ecx = t20;
E_1000b891:;
    l_18.f_0 = 4u;
    l_1c.f_0 = 0x14u;
    t21 = self->f_c;
    l_20.f_0 = (uintptr_t)t21;
    *out_eax = (uintptr_t)t21;
    *out_edx = *t21;
    t22 = *t21;
    t23 = XI_CALL_AT(-20, (uintptr_t)((struct o_1000aea0_v244 *)t22)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0x14u, (uintptr_t)4u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_1000b8a1:;
    *out_ecx = ecx;
    *out_edx = edx;
    d26 = (double)xi_as_f32(arg_0x4);
    xi_fpush(pnx_st, pnx_top, d26);
    t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1000b8aa:;
    *out_ecx = ecx;
    *out_edx = edx;
    d30 = (double)xi_as_f32(arg_0x8);
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    ecx = t32;
    edx = t33;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
    eax = t31;
E_1000b8b5:;
    d34 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_8.f_0));
    d35 = g_10329a28;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)((uint32_t)eax)))) << 0);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d35);
    xi_fpush(pnx_st, pnx_top, d34);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t36 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    eax = t36;
    ecx = t37;
    edx = t38;
    x0 = d39;
E_1000b8ce:;
    *out_edx = edx;
    d40 = xi_fr(pnx_fcw, x0 * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t42 = (uint32_t)(*out_edx);
    eax = t41;
    edx = t42;
E_1000b8d9:;
    arg_0x8 = (arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)((uint32_t)eax)))) << 0);
    eax = (uintptr_t)(&g_1034ff60);
    ecx = (((((uint32_t)((uint8_t)ebx)) << 8u) | ((uint8_t)arg_0x4)) << 8u) | ((uint8_t)arg_0x8);
    ebx = l_14.f_0;
L_1000b8f9:;
E_1000b8f9:;
    ((struct o_1000b7c0_v295 *)eax)->f_0 = ecx;
    if ((uintptr_t)(&((struct o_1000b7c0_v295 *)eax)->p_14) < (uintptr_t)(&g_1034ffb0))
    {
        eax = (uintptr_t)(&((struct o_1000b7c0_v295 *)eax)->p_14);
        goto L_1000b8f9;
    }
    eax = (uintptr_t)(&((struct o_1000b7c0_v295 *)eax)->p_14);
E_1000b905:;
    *out_eax = eax;
    *out_edx = edx;
    t43 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_1000b90c:;
    *(uint32_t *)&l_8.f_0 = *(uint32_t *)&(*((float *)eax));
    l_4.f_0 = 0u;
    t45 = *(uint32_t *)&(*((float *)eax));
    g_1034ff50 = (float)((float)((double)((int64_t)cow_i64(t45, 0u))));
    *out_eax = (uintptr_t)((float *)eax);
    t46 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t47 = (*out_ecx);
    eax = t46;
    ecx = t47;
E_1000b929:;
    l_4.f_0 = 0u;
    *(uint32_t *)&l_8.f_0 = *(uint32_t *)&(*((float *)eax));
    t48 = *(uint32_t *)&(*((float *)eax));
    g_1034ff78 = (float)((float)((double)((int64_t)cow_i64(t48, 0u))));
    *out_eax = (uintptr_t)((float *)eax);
    *out_edx = t48;
    t49 = (CAcc_fn_10009e00((struct o_10009e00_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_1000b942:;
    l_4.f_0 = 0u;
    t52 = *(uint32_t *)&((struct o_1000b7c0_v329 *)eax)->f_8;
    *(uint32_t *)&l_8.f_0 = t52;
    g_1034ff64 = (float)((float)((double)((int64_t)cow_i64(t52, 0u))));
    *out_eax = t52;
    *out_edx = edx;
    t53 = (CAcc_fn_10009e00((struct o_10009e00_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_1000b95c:;
    l_4.f_0 = 0u;
    t55 = *(uint32_t *)&((struct o_1000b7c0_v329 *)eax)->f_8;
    *(uint32_t *)&l_8.f_0 = t55;
    g_1034ff8c = (float)((float)((double)((int64_t)cow_i64(t55, 0u))));
    *out_eax = (uintptr_t)((struct o_1000b7c0_v329 *)eax);
    t56 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t57 = (*out_ecx);
    eax = t56;
    ecx = t57;
E_1000b978:;
    l_4.f_0 = 0u;
    t58 = *(uint32_t *)&((struct o_1000b7c0_v349 *)eax)->f_4;
    *(uint32_t *)&l_8.f_0 = t58;
    g_1034ff54 = (float)((float)((double)((int64_t)cow_i64(t58, 0u))));
    *out_eax = (uintptr_t)((struct o_1000b7c0_v349 *)eax);
    *out_edx = t58;
    t59 = (CAcc_fn_10009e00((struct o_10009e00_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1000b992:;
    l_4.f_0 = 0u;
    t62 = *(uint32_t *)&((struct o_1000b7c0_v349 *)eax)->f_4;
    *(uint32_t *)&l_8.f_0 = t62;
    g_1034ff68 = (float)((float)((double)((int64_t)cow_i64(t62, 0u))));
    *out_eax = t62;
    *out_edx = edx;
    t63 = (CAcc_fn_10009e00((struct o_10009e00_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_1000b9ac:;
    l_4.f_0 = 0u;
    t65 = *(uint32_t *)&((struct o_1000b7c0_v373 *)eax)->f_c;
    *(uint32_t *)&l_8.f_0 = t65;
    g_1034ff7c = (float)((float)((double)((int64_t)cow_i64(t65, 0u))));
    *out_eax = (uintptr_t)((struct o_1000b7c0_v373 *)eax);
    t66 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    eax = t66;
E_1000b9c8:;
    l_4.f_0 = 0u;
    t67 = *(uint32_t *)&((struct o_1000b7c0_v373 *)eax)->f_c;
    *(uint32_t *)&l_8.f_0 = t67;
    l_14.f_0 = 0u;
    l_18.f_0 = 7u;
    g_1034ff90 = (float)((float)((double)((int64_t)cow_i64(t67, 0u))));
    t68 = self->f_c;
    l_1c.f_0 = (uintptr_t)t68;
    t69 = *t68;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t69)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t69, (uintptr_t)0u, 3u, (uintptr_t)t68, (uintptr_t)7u, (uintptr_t)0u);
    t70 = (*out_ecx);
    ecx = t70;
E_1000b9ec:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0xeu;
    t71 = self->f_c;
    l_1c.f_0 = (uintptr_t)t71;
    *out_edx = *t71;
    t72 = *t71;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t72)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t71, (uintptr_t)0xeu, (uintptr_t)0u);
    t73 = (*out_edx);
    edx = t73;
E_1000b9fb:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x89u;
    t74 = self->f_c;
    l_1c.f_0 = (uintptr_t)t74;
    t75 = *t74;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t75)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t75, (uintptr_t)0u, 3u, (uintptr_t)t74, (uintptr_t)0x89u, (uintptr_t)0u);
    t76 = (*out_ecx);
    ecx = t76;
E_1000ba0d:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x1cu;
    t77 = self->f_c;
    l_1c.f_0 = (uintptr_t)t77;
    *out_edx = *t77;
    t78 = *t77;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t78)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t77, (uintptr_t)0x1cu, (uintptr_t)0u);
    t79 = (*out_edx);
    edx = t79;
E_1000ba1c:;
    l_14.f_0 = 1u;
    l_18.f_0 = 0x1bu;
    t80 = (uintptr_t)self->f_c;
    l_1c.f_0 = t80;
    t81 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t81)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t81, (uintptr_t)0u, 3u, (uintptr_t)t80, (uintptr_t)0x1bu, (uintptr_t)1u);
    t82 = (*out_ecx);
    ecx = t82;
E_1000ba2c:;
    l_14.f_0 = 2u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0u;
    t83 = (uintptr_t)self->f_c;
    l_20.f_0 = t83;
    *out_edx = *self->f_c;
    t84 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t84)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t83, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t85 = (*out_edx);
    edx = t85;
E_1000ba3d:;
    l_14.f_0 = 1u;
    l_18.f_0 = 2u;
    l_1c.f_0 = 0u;
    t86 = (uintptr_t)self->f_c;
    l_20.f_0 = t86;
    t87 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t87)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t87, (uintptr_t)0u, 4u, (uintptr_t)t86, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)1u);
    t88 = (*out_ecx);
    ecx = t88;
E_1000ba4e:;
    l_14.f_0 = 2u;
    l_18.f_0 = 4u;
    l_1c.f_0 = 0u;
    t89 = (uintptr_t)self->f_c;
    l_20.f_0 = t89;
    *out_edx = *self->f_c;
    t90 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t90)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t89, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    t91 = (*out_edx);
    edx = t91;
E_1000ba5f:;
    l_14.f_0 = 1u;
    l_18.f_0 = 5u;
    l_1c.f_0 = 0u;
    t92 = (uintptr_t)self->f_c;
    l_20.f_0 = t92;
    t93 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t93)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t93, (uintptr_t)0u, 4u, (uintptr_t)t92, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)1u);
    t94 = (*out_ecx);
    ecx = t94;
E_1000ba70:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    t95 = (uintptr_t)self->f_c;
    l_20.f_0 = t95;
    *out_edx = *self->f_c;
    t96 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t96)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t95, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t97 = (*out_edx);
    edx = t97;
E_1000ba82:;
    l_14.f_0 = 1u;
    l_18.f_0 = 4u;
    l_1c.f_0 = 1u;
    t98 = (uintptr_t)self->f_c;
    l_20.f_0 = t98;
    t99 = *self->f_c;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t99)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t99, (uintptr_t)0u, 4u, (uintptr_t)t98, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t100 = (*out_ecx);
    ecx = t100;
E_1000ba94:;
    l_14.f_0 = 0x44u;
    t101 = self->f_c;
    l_18.f_0 = (uintptr_t)t101;
    *out_eax = (uintptr_t)t101;
    *out_edx = *t101;
    t102 = *t101;
    t103 = XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t102)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t101, (uintptr_t)0x44u);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_1000baa2:;
    l_14.f_0 = 0x14u;
    l_18.f_0 = (uintptr_t)(&g_1034ff50);
    l_1c.f_0 = 2u;
    l_20.f_0 = 5u;
    *out_ebx = ebx;
    *out_edx = edx;
    (XI_AT(-36) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x14u, 5u, 2u, (uintptr_t)(&g_1034ff50), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t105 = (*out_edx);
    edx = t105;
E_1000bab4:;
    l_14.f_0 = 1u;
    l_18.f_0 = 7u;
    t106 = self->f_c;
    l_1c.f_0 = (uintptr_t)t106;
    t107 = *t106;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t107)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 3u, (uintptr_t)t106, (uintptr_t)7u, (uintptr_t)1u);
    t108 = (*out_ecx);
    ecx = t108;
E_1000bac4:;
    l_14.f_0 = 1u;
    l_18.f_0 = 0xeu;
    t109 = self->f_c;
    l_1c.f_0 = (uintptr_t)t109;
    *out_edx = *t109;
    t110 = *t109;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t110)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t109, (uintptr_t)0xeu, (uintptr_t)1u);
    t111 = (*out_edx);
    edx = t111;
E_1000bad4:;
    l_14.f_0 = 1u;
    l_18.f_0 = 0x89u;
    t112 = self->f_c;
    l_1c.f_0 = (uintptr_t)t112;
    t113 = *t112;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t113)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t113, (uintptr_t)0u, 3u, (uintptr_t)t112, (uintptr_t)0x89u, (uintptr_t)1u);
    t114 = (*out_ecx);
    ecx = t114;
E_1000bae7:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x1cu;
    t115 = self->f_c;
    l_1c.f_0 = (uintptr_t)t115;
    *out_edx = *t115;
    t116 = *t115;
    XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t116)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t115, (uintptr_t)0x1cu, (uintptr_t)0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
E_1000baf6:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0x1bu;
    t119 = (uintptr_t)self->f_c;
    l_1c.f_0 = t119;
    *out_eax = *self->f_c;
    *out_edx = edx;
    t120 = *self->f_c;
    t121 = XI_CALL_AT(-16, (uintptr_t)((struct o_1000aea0_v244 *)t120)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t119, (uintptr_t)0x1bu, (uintptr_t)0u);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_1000bb05:;
    *out_ebx = ebx;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a10) CAcc_draw(((a0) == 0x1000b7e8u ? 1u : (a0) == 0x1000b7f0u ? 2u : (a0) == 0x1000b805u ? 3u : (a0) == 0x1000b830u ? 4u : (a0) == 0x1000b838u ? 5u : (a0) == 0x1000b84du ? 6u : (a0) == 0x1000b878u ? 7u : (a0) == 0x1000b880u ? 8u : (a0) == 0x1000b891u ? 9u : (a0) == 0x1000b8a1u ? 10u : (a0) == 0x1000b8aau ? 11u : (a0) == 0x1000b8b5u ? 12u : (a0) == 0x1000b8ceu ? 13u : (a0) == 0x1000b8d9u ? 14u : (a0) == 0x1000b8f9u ? 15u : (a0) == 0x1000b905u ? 16u : (a0) == 0x1000b90cu ? 17u : (a0) == 0x1000b929u ? 18u : (a0) == 0x1000b942u ? 19u : (a0) == 0x1000b95cu ? 20u : (a0) == 0x1000b978u ? 21u : (a0) == 0x1000b992u ? 22u : (a0) == 0x1000b9acu ? 23u : (a0) == 0x1000b9c8u ? 24u : (a0) == 0x1000b9ecu ? 25u : (a0) == 0x1000b9fbu ? 26u : (a0) == 0x1000ba0du ? 27u : (a0) == 0x1000ba1cu ? 28u : (a0) == 0x1000ba2cu ? 29u : (a0) == 0x1000ba3du ? 30u : (a0) == 0x1000ba4eu ? 31u : (a0) == 0x1000ba5fu ? 32u : (a0) == 0x1000ba70u ? 33u : (a0) == 0x1000ba82u ? 34u : (a0) == 0x1000ba94u ? 35u : (a0) == 0x1000baa2u ? 36u : (a0) == 0x1000bab4u ? 37u : (a0) == 0x1000bac4u ? 38u : (a0) == 0x1000bad4u ? 39u : (a0) == 0x1000bae7u ? 40u : (a0) == 0x1000baf6u ? 41u : (a0) == 0x1000bb05u ? 42u : 0u), (struct o_1000b1b0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (struct o_1000b1b0_0 *)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
