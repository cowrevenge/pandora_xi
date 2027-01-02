/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024410 */
#define XI_TYPED
#include "KzCloth_GetIntersectionCollision_10024410.h"
#include "MathVector_Length3_10027600.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

uintptr_t KzCloth_GetIntersectionCollision(uint32_t pnx_entry, struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg5, struct o_10003890_v392 *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10003640_1 *machine_edi, float arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-84)))
#define l_48 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-72)))
#define l_3c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10003890_v392 l_54;
    struct o_10003890_v392 l_48;
    struct o_10003890_v392 l_3c;
    struct o_10003890_v392 l_30;
    struct o_10003890_v392 l_24;
    struct o_10003890_v392 l_18;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d100;
    double d101;
    double d109;
    double d112;
    double d113;
    double d114;
    double d115;
    double d12;
    double d120;
    double d121;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d22;
    double d23;
    double d24;
    double d25;
    double d32;
    double d37;
    double d41;
    double d42;
    double d45;
    double d46;
    double d49;
    double d51;
    double d52;
    double d56;
    double d57;
    double d58;
    double d59;
    double d66;
    double d69;
    double d70;
    double d73;
    double d75;
    double d76;
    double d80;
    double d81;
    double d84;
    double d85;
    double d88;
    double d90;
    double d91;
    double d93;
    double d94;
    double d95;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uint32_t t10;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_10024020_16 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t7;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t74;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t92;
    uintptr_t t96;
    uintptr_t t97;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1002449b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244a0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244ad;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244b0;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244b9;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244c0;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100244c7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024542;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024550;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1002458b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024599;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_100245c8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_100245d6;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1002462a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_100246a5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_100246f9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024728;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024736;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1002478a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024823;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024861;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_10024890;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_1002489e;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100248da;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            goto E_100248e9;
        default:
            break;
    }
    d1 = (double)arg_0x4;
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    d2 = (double)((float)xi_fr(pnx_fcw, d1 * d1));
    l_58.f_0 = (float)((float)d2);
    t3 = ((struct o_10024020_16 *)arg_0x8);
    l_68.f_0 = (uintptr_t)t3;
    l_6c.f_0 = (uintptr_t)arg3;
    l_70.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (vec3_sub(&l_24, arg3, (struct o_10003890_v392 *)t3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    l_74.f_0 = (uintptr_t)t3;
    l_78.f_0 = (uintptr_t)arg4;
    l_7c.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        t6 = (vec3_sub(&l_18, arg4, (struct o_10003890_v392 *)t3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    l_80.f_0 = (uintptr_t)arg3;
    l_84.f_0 = (uintptr_t)arg4;
    l_88.f_0 = (uintptr_t)(&l_54);
    *out_ecx = t7;
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_54, arg4, arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_8c.f_0 = (uintptr_t)(&l_54);
    t10 = (uint32_t)YmCameraManager_fn_100274b0(&l_54, (uintptr_t)(&l_54), in_fswx, pnx_st, pnx_top, pnx_fcw);
    l_90.f_0 = (uintptr_t)(&l_24);
    l_94.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uintptr_t)(&l_24);
    sceVu0InnerProduct(&l_24, &l_24, pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = xi_as_u32((float)((float)d12));
    l_98.f_0 = (uintptr_t)(&l_18);
    l_9c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t11;
    t13 = sceVu0InnerProduct(&l_18, &l_18, pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    d16 = (double)l_58.f_0;
    d17 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d16 < d17))
    {
        eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, (uint32_t)in_fswx));
        ecx = 0u;
        edx = t14;
        edi = (uintptr_t)t3;
        x0 = d15;
    }
    else
    {
        eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t14;
        edi = (uintptr_t)t3;
        x0 = d15;
    E_1002449b:;
        ecx = 1u;
    }
E_100244a0:;
    d18 = (double)l_58.f_0;
    if (d18 < x0)
    {
    E_100244ad:;
        ecx = (uint32_t)ecx | 2u;
    }
E_100244b0:;
    if (ecx == 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_1002478a;
    }
    ecx = (uint32_t)ecx - 1u;
E_100244b9:;
    if (ecx == 1u)
    {
        goto L_1002462a;
    }
    ecx = (uint32_t)ecx - 1u;
E_100244c0:;
    if (ecx != 1u)
    {
        eax = 0u;
        loc_5c = in_ebx;
        loc_60 = in_esi;
        loc_64 = in_edi;
        goto L_100248e9;
    }
    ecx = (uint32_t)ecx - 1u;
E_100244c7:;
    l_68.f_0 = (uintptr_t)arg3;
    l_6c.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_70.f_0 = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_c, ((struct o_10003890_v392 *)edi), arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_edx);
    l_74.f_0 = (uintptr_t)(&l_54);
    l_78.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_54);
    *out_ecx = (uintptr_t)(&l_c);
    t20 = sceVu0InnerProduct(&l_c, &l_54, pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    d22 = xi_fpop(pnx_st, pnx_top);
    d23 = xi_fr(pnx_fcw, ((double)l_54.f_0) * d22);
    l_7c.f_0 = (uintptr_t)arg3;
    l_80.f_0 = (uintptr_t)(&l_3c);
    l_3c.f_0 = (float)((float)((double)((float)d23)));
    d24 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.f_4)->f_0) * d22);
    ((struct o_10005a40_v6653 *)&l_3c.f_4)->f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, d22 * ((double)((struct o_10005a40_v6653 *)&l_54.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_3c.f_8)->f_0 = (float)((float)((double)((float)d25)));
    *out_edx = (uintptr_t)(&l_3c);
    vec3_add_inplace(&l_3c, arg3);
    t26 = (*out_edx);
    l_84.f_0 = (uintptr_t)arg3;
    l_88.f_0 = (uintptr_t)(&l_3c);
    l_8c.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_3c);
    *out_ecx = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t27 = (vec3_sub(&l_30, &l_3c, arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_ecx);
    l_90.f_0 = (uintptr_t)(&l_30);
    *out_edx = (uintptr_t)(&l_30);
    YmCameraManager_fn_100274b0(&l_30, t27, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t29 = (*out_edx);
    l_94.f_0 = (uintptr_t)(&l_54);
    l_98.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_54);
    *out_ecx = (uintptr_t)(&l_30);
    t30 = sceVu0InnerProduct(&l_30, &l_54, pnx_st, pnx_top, pnx_fcw);
    t31 = (*out_ecx);
    d32 = xi_fpop(pnx_st, pnx_top);
    if (!(d32 < ((double)g_1032a1a8)))
    {
        ecx = t31;
        goto L_10024550;
    }
E_10024542:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return 4u;
L_10024550:;
E_10024550:;
    l_68.f_0 = (uintptr_t)arg4;
    l_6c.f_0 = (uintptr_t)(&l_3c);
    l_70.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        t33 = (vec3_sub(&l_30, &l_3c, arg4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t34 = (uint32_t)(*out_edx);
    l_74.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    YmCameraManager_fn_100274b0(&l_30, t33, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t35 = (*out_ecx);
    l_78.f_0 = (uintptr_t)(&l_54);
    l_7c.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    t36 = sceVu0InnerProduct(&l_30, &l_54, pnx_st, pnx_top, pnx_fcw);
    d37 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10024599;
    }
E_1002458b:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return 4u;
L_10024599:;
E_10024599:;
    l_68.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_6c.f_0 = (uintptr_t)(&l_3c);
    l_70.f_0 = (uintptr_t)(&l_48);
    *out_edx = (uintptr_t)(&l_48);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_48, &l_3c, ((struct o_10003890_v392 *)edi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t38 = (uint32_t)(*out_edx);
    l_74.f_0 = (uintptr_t)(&l_48);
    l_78.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    *out_ecx = (uintptr_t)(&l_48);
    t39 = sceVu0InnerProduct(&l_48, &l_48, pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_ecx);
    d41 = xi_fpop(pnx_st, pnx_top);
    d42 = (double)l_58.f_0;
    if ((xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t40;
        goto L_100245d6;
    }
E_100245c8:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return 4u;
L_100245d6:;
E_100245d6:;
    l_68.f_0 = (uintptr_t)(&l_48);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_48);
    MathVector_Length3(&l_48, pnx_st, pnx_top, pnx_fcw);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    d45 = xi_fpop(pnx_st, pnx_top);
    d46 = xi_fr(pnx_fcw, ((double)arg_0x4) - d45);
    l_6c.f_0 = (uintptr_t)(&l_48);
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d46)));
    YmCameraManager_fn_100274b0(&l_48, (uintptr_t)(&l_48), in_fswx, pnx_st, pnx_top, pnx_fcw);
    t47 = l_60.f_0;
    t48 = l_64.f_0;
    d49 = xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)arg_0x4));
    arg5->f_0 = (float)((float)d49);
    t50 = l_5c.f_0;
    d51 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.f_4)->f_0) * ((double)arg_0x4));
    arg5->f_4 = (float)((float)d51);
    d52 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.f_8)->f_0) * ((double)arg_0x4));
    arg5->f_8 = (float)((float)d52);
    *out_ebx = t50;
    *out_esi = t47;
    *out_edi = t48;
    return 3u;
L_1002462a:;
E_1002462a:;
    l_68.f_0 = (uintptr_t)arg3;
    l_6c.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_70.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_c, ((struct o_10003890_v392 *)edi), arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t53 = (uint32_t)(*out_ecx);
    l_74.f_0 = (uintptr_t)(&l_54);
    l_78.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uintptr_t)(&l_54);
    t54 = sceVu0InnerProduct(&l_c, &l_54, pnx_st, pnx_top, pnx_fcw);
    t55 = (*out_edx);
    d56 = xi_fpop(pnx_st, pnx_top);
    d57 = xi_fr(pnx_fcw, ((double)l_54.f_0) * d56);
    l_7c.f_0 = (uintptr_t)arg3;
    l_80.f_0 = (uintptr_t)(&l_3c);
    l_3c.f_0 = (float)((float)((double)((float)d57)));
    d58 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.f_4)->f_0) * d56);
    ((struct o_10005a40_v6653 *)&l_3c.f_4)->f_0 = (float)((float)((double)((float)d58)));
    d59 = xi_fr(pnx_fcw, d56 * ((double)((struct o_10005a40_v6653 *)&l_54.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_3c.f_8)->f_0 = (float)((float)((double)((float)d59)));
    *out_ecx = (uintptr_t)(&l_3c);
    vec3_add_inplace(&l_3c, arg3);
    t60 = (*out_ecx);
    l_84.f_0 = (uintptr_t)arg3;
    l_88.f_0 = (uintptr_t)(&l_3c);
    l_8c.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        t61 = (vec3_sub(&l_30, &l_3c, arg3, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t62 = (uint32_t)(*out_edx);
    l_90.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    YmCameraManager_fn_100274b0(&l_30, t61, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t63 = (*out_ecx);
    l_94.f_0 = (uintptr_t)(&l_54);
    l_98.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    *out_edx = (uintptr_t)(&l_54);
    t64 = sceVu0InnerProduct(&l_30, &l_54, pnx_st, pnx_top, pnx_fcw);
    t65 = (*out_edx);
    d66 = xi_fpop(pnx_st, pnx_top);
    if (!(d66 < ((double)g_1032a1a8)))
    {
        edx = t65;
        goto L_100246f9;
    }
    eax = ((uint32_t)t64 & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t65;
E_100246a5:;
    l_68.f_0 = (uintptr_t)(&l_24);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_24);
    t67 = MathVector_Length3(&l_24, pnx_st, pnx_top, pnx_fcw);
    t68 = (*out_ecx);
    d69 = xi_fpop(pnx_st, pnx_top);
    d70 = xi_fr(pnx_fcw, ((double)arg_0x4) - d69);
    l_6c.f_0 = (uintptr_t)(&l_24);
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d70)));
    YmCameraManager_fn_100274b0(&l_24, t67, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t71 = l_60.f_0;
    t72 = l_64.f_0;
    d73 = xi_fr(pnx_fcw, ((double)l_24.f_0) * ((double)arg_0x4));
    arg5->f_0 = (float)((float)d73);
    t74 = l_5c.f_0;
    d75 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_4)->f_0) * ((double)arg_0x4));
    arg5->f_4 = (float)((float)d75);
    d76 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.f_8)->f_0) * ((double)arg_0x4));
    arg5->f_8 = (float)((float)d76);
    *out_ebx = t74;
    *out_esi = t71;
    *out_edi = t72;
    return 2u;
L_100246f9:;
E_100246f9:;
    l_68.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_6c.f_0 = (uintptr_t)(&l_3c);
    l_70.f_0 = (uintptr_t)(&l_48);
    *out_ecx = (uintptr_t)(&l_48);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_48, &l_3c, ((struct o_10003890_v392 *)edi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t77 = (*out_ecx);
    l_74.f_0 = (uintptr_t)(&l_48);
    l_78.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    *out_edx = (uintptr_t)(&l_48);
    t78 = sceVu0InnerProduct(&l_48, &l_48, pnx_st, pnx_top, pnx_fcw);
    t79 = (*out_edx);
    d80 = xi_fpop(pnx_st, pnx_top);
    d81 = (double)l_58.f_0;
    if ((xi_fsw(d80, d81, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d80, d81, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t79;
        goto L_10024736;
    }
E_10024728:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return 4u;
L_10024736:;
E_10024736:;
    l_68.f_0 = (uintptr_t)(&l_48);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_48);
    t82 = MathVector_Length3(&l_48, pnx_st, pnx_top, pnx_fcw);
    t83 = (*out_ecx);
    d84 = xi_fpop(pnx_st, pnx_top);
    d85 = xi_fr(pnx_fcw, ((double)arg_0x4) - d84);
    l_6c.f_0 = (uintptr_t)(&l_48);
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d85)));
    YmCameraManager_fn_100274b0(&l_48, t82, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t86 = l_60.f_0;
    t87 = l_64.f_0;
    d88 = xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)arg_0x4));
    arg5->f_0 = (float)((float)d88);
    t89 = l_5c.f_0;
    d90 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.f_4)->f_0) * ((double)arg_0x4));
    arg5->f_4 = (float)((float)d90);
    d91 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.f_8)->f_0) * ((double)arg_0x4));
    arg5->f_8 = (float)((float)d91);
    *out_ebx = t89;
    *out_esi = t86;
    *out_edi = t87;
    return 2u;
L_1002478a:;
E_1002478a:;
    l_68.f_0 = (uintptr_t)arg4;
    l_6c.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_70.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t92 = (vec3_sub(&l_c, ((struct o_10003890_v392 *)edi), arg4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    d93 = (double)l_54.f_0;
    l_54.f_0 = (float)((float)((double)((float)(-d93))));
    d94 = (double)((struct o_10005a40_v6653 *)&l_54.f_4)->f_0;
    ((struct o_10005a40_v6653 *)&l_54.f_4)->f_0 = (float)((float)((double)((float)(-d94))));
    d95 = (double)((struct o_10005a40_v6653 *)&l_54.f_8)->f_0;
    ((struct o_10005a40_v6653 *)&l_54.f_8)->f_0 = (float)((float)((double)((float)(-d95))));
    l_74.f_0 = (uintptr_t)(&l_54);
    l_78.f_0 = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)(&l_c);
    sceVu0InnerProduct(&l_c, &l_54, pnx_st, pnx_top, pnx_fcw);
    t96 = (*out_ecx);
    t97 = (*out_edx);
    d98 = xi_fpop(pnx_st, pnx_top);
    d99 = xi_fr(pnx_fcw, ((double)l_54.f_0) * d98);
    l_7c.f_0 = (uintptr_t)arg4;
    l_80.f_0 = (uintptr_t)(&l_3c);
    l_3c.f_0 = (float)((float)((double)((float)d99)));
    d100 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.f_4)->f_0) * d98);
    ((struct o_10005a40_v6653 *)&l_3c.f_4)->f_0 = (float)((float)((double)((float)d100)));
    d101 = xi_fr(pnx_fcw, d98 * ((double)((struct o_10005a40_v6653 *)&l_54.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_3c.f_8)->f_0 = (float)((float)((double)((float)d101)));
    *out_eax = (uintptr_t)(&l_3c);
    t102 = vec3_add_inplace(&l_3c, arg4);
    l_84.f_0 = (uintptr_t)arg4;
    l_88.f_0 = (uintptr_t)(&l_3c);
    l_8c.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_30, &l_3c, arg4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t103 = (uint32_t)(*out_ecx);
    t104 = (uint32_t)(*out_edx);
    l_90.f_0 = (uintptr_t)(&l_30);
    t105 = (uint32_t)YmCameraManager_fn_100274b0(&l_30, (uintptr_t)(&l_30), in_fswx, pnx_st, pnx_top, pnx_fcw);
    l_94.f_0 = (uintptr_t)(&l_54);
    l_98.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_54);
    *out_edx = (uintptr_t)(&l_30);
    t106 = sceVu0InnerProduct(&l_30, &l_54, pnx_st, pnx_top, pnx_fcw);
    t107 = (*out_ecx);
    t108 = (*out_edx);
    d109 = xi_fpop(pnx_st, pnx_top);
    if (!(d109 < ((double)g_1032a1a8)))
    {
        ecx = t107;
        goto L_10024861;
    }
    ecx = t107;
    edx = t108;
E_10024823:;
    l_68.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = edx;
    t110 = MathVector_Length3(&l_18, pnx_st, pnx_top, pnx_fcw);
    t111 = (*out_edx);
    d112 = xi_fpop(pnx_st, pnx_top);
    d113 = xi_fr(pnx_fcw, ((double)arg_0x4) - d112);
    l_6c.f_0 = (uintptr_t)(&l_18);
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d113)));
    YmCameraManager_fn_100274b0(&l_18, t110, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d114 = xi_fr(pnx_fcw, ((double)l_18.f_0) * ((double)arg_0x4));
    arg5->f_0 = (float)((float)d114);
    d115 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_18.f_4)->f_0) * ((double)arg_0x4));
    arg5->f_4 = (float)((float)d115);
    x0 = (double)((struct o_10005a40_v6653 *)&l_18.f_8)->f_0;
L_100248da:;
E_100248da:;
    d128 = xi_fr(pnx_fcw, x0 * ((double)arg_0x4));
    arg5->f_8 = (float)((float)d128);
    eax = 1u;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
L_100248e9:;
E_100248e9:;
    *out_ebx = loc_5c;
    *out_esi = loc_60;
    *out_edi = loc_64;
    return eax;
L_10024861:;
E_10024861:;
    l_68.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
    l_6c.f_0 = (uintptr_t)(&l_3c);
    l_70.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    {
        pnx_callee_eax = (*out_eax);
        t116 = (vec3_sub(&l_48, &l_3c, ((struct o_10003890_v392 *)edi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    l_74.f_0 = (uintptr_t)(&l_48);
    l_78.f_0 = (uintptr_t)(&l_48);
    *out_ecx = (uintptr_t)(&l_48);
    *out_edx = (uintptr_t)(&l_48);
    t117 = sceVu0InnerProduct(&l_48, &l_48, pnx_st, pnx_top, pnx_fcw);
    t118 = (*out_ecx);
    t119 = (*out_edx);
    d120 = xi_fpop(pnx_st, pnx_top);
    d121 = (double)l_58.f_0;
    if ((xi_fsw(d120, d121, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        ecx = t118;
        edx = t119;
        goto L_1002489e;
    }
E_10024890:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return 4u;
L_1002489e:;
E_1002489e:;
    l_68.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uintptr_t)(&l_48);
    *out_edx = edx;
    t122 = MathVector_Length3(&l_48, pnx_st, pnx_top, pnx_fcw);
    t123 = (*out_edx);
    d124 = xi_fpop(pnx_st, pnx_top);
    d125 = xi_fr(pnx_fcw, ((double)arg_0x4) - d124);
    l_6c.f_0 = (uintptr_t)(&l_48);
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d125)));
    YmCameraManager_fn_100274b0(&l_48, t122, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d126 = xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)arg_0x4));
    arg5->f_0 = (float)((float)d126);
    d127 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.f_4)->f_0) * ((double)arg_0x4));
    arg5->f_4 = (float)((float)d127);
    x0 = (double)((struct o_10005a40_v6653 *)&l_48.f_8)->f_0;
    goto L_100248da;
    return 0u;
}

#undef l_18
#undef l_24
#undef l_30
#undef l_3c
#undef l_48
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
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzCloth_GetIntersectionCollision(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) KzCloth_GetIntersectionCollision(((a0) == 0x1002449bu ? 1u : (a0) == 0x100244a0u ? 2u : (a0) == 0x100244adu ? 3u : (a0) == 0x100244b0u ? 4u : (a0) == 0x100244b9u ? 5u : (a0) == 0x100244c0u ? 6u : (a0) == 0x100244c7u ? 7u : (a0) == 0x10024542u ? 8u : (a0) == 0x10024550u ? 9u : (a0) == 0x1002458bu ? 10u : (a0) == 0x10024599u ? 11u : (a0) == 0x100245c8u ? 12u : (a0) == 0x100245d6u ? 13u : (a0) == 0x1002462au ? 14u : (a0) == 0x100246a5u ? 15u : (a0) == 0x100246f9u ? 16u : (a0) == 0x10024728u ? 17u : (a0) == 0x10024736u ? 18u : (a0) == 0x1002478au ? 19u : (a0) == 0x10024823u ? 20u : (a0) == 0x10024861u ? 21u : (a0) == 0x10024890u ? 22u : (a0) == 0x1002489eu ? 23u : (a0) == 0x100248dau ? 24u : (a0) == 0x100248e9u ? 25u : 0u), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10003640_1 *)(uintptr_t)(a9), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
