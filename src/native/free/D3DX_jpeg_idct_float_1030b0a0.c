/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030b0a0 */
#define XI_TYPED
#include "D3DX_jpeg_idct_float_1030b0a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t D3DX_jpeg_idct_float(uint32_t pnx_entry, struct o_1030b0a0_1 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t *arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_1030b0a0_1 *)(uintptr_t)(xi_my + (-284)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint8_t **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_1030b0a0_1 l_11c;
    float l_1c;
    struct o_10005a40_v6653 l_18;
    uint8_t *l_14;
    float l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d10;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d19;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d68;
    double d7;
    double d73;
    double d78;
    double d8;
    double d83;
    double d88;
    double d93;
    double d98;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_120;
    uintptr_t loc_124;
    uint32_t loc_128;
    uintptr_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t11;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t4;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uintptr_t t92;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10_f = l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b0df;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10_f = l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b118;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10_f = l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b14b;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10_f = l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b2c1;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10_f = l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b2d2;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            loc_14 = (uintptr_t)l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_4 = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b2e1;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1030b397;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_1030b3b1;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1030b3cf;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1030b3eb;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1030b406;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b41f;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b43b;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b457;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1030b0a0_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_1030b0a0_11 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1030b478;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    t1 = ((struct o_1030aaf8_7 *)arg_0x4)->f_11c + 0x80u;
    l_14 = (uint8_t *)t1;
    l_120.f_0 = in_ebx;
    l_124.f_0 = in_esi;
    *(uint32_t *)&l_1c = 8u;
    l_128.f_0 = in_edi;
    eax = (uintptr_t)(&l_11c);
    ecx = (uintptr_t)((struct o_1030b0a0_10 *)arg_0x8)->f_50;
    edx = arg_0xc;
    esi = in_esi;
    loc_4 = in_ebp;
    loc_14 = t1;
    loc_120 = in_ebx;
    loc_124 = in_esi;
    loc_1c = 8u;
    loc_128 = in_edi;
    loc_10_f = (double)l_10;
    x1 = (double)g_103496a8;
    x0 = (double)g_103456e8;
L_1030b0df:;
E_1030b0df:;
    if (((((((((struct o_1030b0a0_v89 *)edx)->f_10 | ((struct o_1030b0a0_v89 *)edx)->f_20) | ((struct o_1030b0a0_v89 *)edx)->f_30) | ((struct o_1030b0a0_v89 *)edx)->f_40) | ((struct o_1030b0a0_v89 *)edx)->f_50) | ((struct o_1030b0a0_v89 *)edx)->f_60) | ((struct o_1030b0a0_v89 *)edx)->f_70) != 0u)
    {
        esi = ((uint32_t)esi & 0xffff0000u) | ((struct o_1030b0a0_v89 *)edx)->f_70;
        edi = ((struct o_1030b0a0_v89 *)edx)->f_60;
    E_1030b14b:;
        arg_0x4 = (uint32_t)((int16_t)((struct o_1030b0a0_v99 *)edx)->f_0);
        t4 = (uint32_t)((int16_t)((struct o_1030b0a0_v99 *)edx)->f_20);
        t5 = (uint32_t)arg_0x4;
        arg_0x4 = t4;
        t6 = (uint32_t)((int16_t)((struct o_1030b0a0_v99 *)edx)->f_40);
        arg_0xc = t6;
        d7 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v105 *)ecx)->f_40) * ((double)((int32_t)((uint32_t)arg_0x4))));
        d8 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)((struct o_1030b0a0_v105 *)ecx)->f_0));
        arg_0x4 = xi_as_u32((float)((float)d7));
        t9 = (uint32_t)arg_0xc;
        d10 = (double)((struct o_1030b0a0_v105 *)ecx)->f_80;
        arg_0xc = (uint32_t)((int16_t)edi);
        t11 = ((struct o_1030b0a0_v99 *)edx)->f_10;
        d12 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v105 *)ecx)->f_c0) * ((double)((int32_t)((uint32_t)arg_0xc))));
        arg_0xc = xi_as_u32((float)((float)d12));
        d13 = xi_fr(pnx_fcw, d10 * ((double)((int32_t)t9)));
        arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d13 + d8)));
        d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
        d15 = xi_fr(pnx_fcw, d14 + ((double)xi_as_f32((uint32_t)arg_0x8)));
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)xi_as_f32((uint32_t)arg_0xc))) * x0) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) + ((double)xi_as_f32((uint32_t)arg_0x4))));
        l_18.f_0 = (float)((float)((double)((float)d15)));
        d17 = (double)xi_as_f32((uint32_t)arg_0x8);
        arg_0x8 = (uint32_t)((int16_t)t11);
        t18 = ((struct o_1030b0a0_v99 *)edx)->f_30;
        arg_0xc = xi_as_u32((float)((float)xi_fr(pnx_fcw, d17 - d14)));
        arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d16 + xi_fr(pnx_fcw, d8 - d13))));
        d19 = xi_fr(pnx_fcw, d8 - d13);
        t20 = (uint32_t)arg_0x8;
        d21 = (double)((struct o_1030b0a0_v105 *)ecx)->f_20;
        arg_0x8 = (uint32_t)((int16_t)t18);
        t22 = (uint32_t)((int16_t)((struct o_1030b0a0_v99 *)edx)->f_50);
        t23 = (uint32_t)arg_0x8;
        d24 = (double)((struct o_1030b0a0_v105 *)ecx)->f_60;
        arg_0x8 = t22;
        d25 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v105 *)ecx)->f_a0) * ((double)((int32_t)((uint32_t)arg_0x8))));
        *(uint32_t *)&l_10 = (uint32_t)((uint32_t)((int16_t)esi));
        arg_0x8 = xi_as_u32((float)((float)d25));
        d26 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + xi_fr(pnx_fcw, d24 * ((double)((int32_t)t23))));
        d27 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v105 *)ecx)->f_e0) * ((double)((int32_t)((uint32_t)((int16_t)esi)))));
        l_c.f_0 = (float)((float)((double)((float)d26)));
        d28 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - xi_fr(pnx_fcw, d24 * ((double)((int32_t)t23))));
        arg_0x8 = xi_as_u32((float)((float)d28));
        d29 = (double)((float)xi_fr(pnx_fcw, d27 + xi_fr(pnx_fcw, d21 * ((double)((int32_t)t20)))));
        l_8.f_0 = (float)((float)d29);
        d30 = xi_fr(pnx_fcw, d21 * ((double)((int32_t)t20)));
        d31 = xi_fr(pnx_fcw, d30 - d27);
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 + ((double)xi_as_f32((uint32_t)arg_0x8))) * x1);
        l_10 = (float)((float)((double)((float)d32)));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 - ((double)((float)d26))) * x0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d32)) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_103496a4))) - xi_fr(pnx_fcw, d29 + ((double)((float)d26)))));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d32)) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_103496a4))) - xi_fr(pnx_fcw, d29 + ((double)((float)d26))));
        l_8.f_0 = (float)((float)((double)((float)d33)));
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 * ((double)g_103496a0)) - ((double)((float)d32))) + d33);
        l_c.f_0 = (float)((float)((double)((float)d35)));
        pnx_st[(*pnx_top) & 7u] = d35;
        d36 = xi_fr(pnx_fcw, d29 + ((double)((float)d26)));
        ((struct o_1030b0a0_v105 *)eax)->f_0 = (float)((float)xi_fr(pnx_fcw, d36 + ((double)((float)d15))));
        d37 = xi_fr(pnx_fcw, ((double)l_18.f_0) - d36);
        ((struct o_1030b0a0_v105 *)eax)->f_e0 = (float)((float)d37);
        d38 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + d34);
        ((struct o_1030b0a0_v105 *)eax)->f_20 = (float)((float)d38);
        d39 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d34);
        ((struct o_1030b0a0_v105 *)eax)->f_c0 = (float)((float)d39);
        d40 = xi_fr(pnx_fcw, ((double)l_8.f_0) + xi_fr(pnx_fcw, d19 - d16));
        ((struct o_1030b0a0_v105 *)eax)->f_40 = (float)((float)d40);
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 - d16) - ((double)l_8.f_0));
        ((struct o_1030b0a0_v105 *)eax)->f_a0 = (float)((float)d41);
        d42 = xi_fr(pnx_fcw, ((double)l_c.f_0) + ((double)xi_as_f32((uint32_t)arg_0xc)));
        ((struct o_1030b0a0_v105 *)eax)->f_80 = (float)((float)d42);
        d43 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) - ((double)l_c.f_0));
        ((struct o_1030b0a0_v105 *)eax)->f_60 = (float)((float)d43);
        esi = (uint32_t)((int16_t)esi);
        loc_4 = l_4.f_0;
        loc_14 = (uintptr_t)l_14;
        loc_120 = l_120.f_0;
        loc_124 = l_124.f_0;
        loc_1c = *(uint32_t *)&l_1c;
        loc_128 = l_128.f_0;
        loc_10_f = (double)l_10;
    }
    else
    {
    E_1030b118:;
        t2 = *((uint16_t *)edx);
        arg_0x4 = (uint32_t)((int16_t)t2);
        d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)((struct o_10005a40_v6653 *)ecx)->f_0));
        ((struct o_1030b0a0_v105 *)eax)->f_0 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_20 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_40 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_60 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_80 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_a0 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_c0 = (float)((float)d3);
        ((struct o_1030b0a0_v105 *)eax)->f_e0 = (float)((float)d3);
        esi = (uint32_t)((int16_t)t2);
        loc_4 = l_4.f_0;
        loc_14 = (uintptr_t)l_14;
        loc_120 = l_120.f_0;
        loc_124 = l_124.f_0;
        loc_1c = *(uint32_t *)&l_1c;
        loc_128 = l_128.f_0;
        loc_10_f = (double)l_10;
    }
E_1030b2c1:;
    *(uint32_t *)&l_1c = (uint32_t)(loc_1c - 1u);
    if (loc_1c != 1u)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uint32_t)ecx + 4u;
        edx = (uint32_t)edx + 2u;
        loc_1c = loc_1c - 1u;
        goto L_1030b0df;
    }
    edx = (uint32_t)edx + 2u;
E_1030b2d2:;
    *(uint32_t *)&l_10 = 0u;
    esi = (uintptr_t)(((struct o_100031f0_4 *)&l_11c.p_8));
    loc_10 = 0u;
L_1030b2e1:;
E_1030b2e1:;
    t44 = (uintptr_t)arg_0x10;
    t45 = arg_0x14;
    t46 = arg_0x10[(int32_t)loc_10];
    d47 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_8) + ((double)((struct o_102da371_v31 *)((unsigned char *)((struct o_1030b0a0_v184 *)esi) - 8))->f_0));
    arg_0x8 = xi_as_u32((float)((float)d47));
    d48 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_0) + ((double)((struct o_1030b0a0_v184 *)esi)->f_10));
    d49 = xi_fr(pnx_fcw, d48 + ((double)xi_as_f32((uint32_t)arg_0x8)));
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_0) - ((double)((struct o_1030b0a0_v184 *)esi)->f_10)) * x0) - xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_0) + ((double)((struct o_1030b0a0_v184 *)esi)->f_10)));
    d51 = xi_fr(pnx_fcw, ((double)((struct o_102da371_v31 *)((unsigned char *)((struct o_1030b0a0_v184 *)esi) - 8))->f_0) - ((double)((struct o_1030b0a0_v184 *)esi)->f_8));
    l_18.f_0 = (float)((float)((double)((float)d49)));
    d52 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - d48);
    arg_0xc = xi_as_u32((float)((float)d52));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, d50 + d51)));
    d53 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_c) + ((double)((struct o_1030b0a0_v184 *)esi)->f_4));
    l_c.f_0 = (float)((float)((double)((float)d53)));
    d54 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_c) - ((double)((struct o_1030b0a0_v184 *)esi)->f_4));
    arg_0x8 = xi_as_u32((float)((float)d54));
    d55 = xi_fr(pnx_fcw, ((double)((struct o_1030b0a0_v184 *)esi)->f_14) + ((double)((struct o_n22690 *)((unsigned char *)((struct o_1030b0a0_v184 *)esi) - 4))->f_0));
    l_8.f_0 = (float)((float)((double)((float)d55)));
    d56 = xi_fr(pnx_fcw, ((double)((struct o_n22690 *)((unsigned char *)((struct o_1030b0a0_v184 *)esi) - 4))->f_0) - ((double)((struct o_1030b0a0_v184 *)esi)->f_14));
    l_1c = (float)((float)((double)((float)d56)));
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d56)) + ((double)xi_as_f32((uint32_t)arg_0x8))) * x1) - xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)g_103496a4))) - xi_fr(pnx_fcw, d53 + ((double)((float)d55))));
    d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d56)) + ((double)xi_as_f32((uint32_t)arg_0x8))) * x1);
    arg_0x8 = xi_as_u32((float)((float)d57));
    d59 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d55)) - ((double)((float)d53))) * x0) - d57));
    l_8.f_0 = (float)((float)d59);
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d56)) * ((double)g_103496a0)) - d58) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d55)) - ((double)((float)d53))) * x0) - d57));
    l_c.f_0 = (float)((float)((double)((float)d60)));
    *out_edx = edx;
    d61 = xi_fr(pnx_fcw, ((double)((float)d49)) + xi_fr(pnx_fcw, d53 + ((double)((float)d55))));
    d62 = xi_fr(pnx_fcw, d53 + ((double)((float)d55)));
    d63 = xi_fr(pnx_fcw, d51 - d50);
    (*pnx_top) = ((*pnx_top) - 4u) & 7u;
    xi_fpush(pnx_st, pnx_top, d61);
    t64 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t65 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 4u) & 7u;
    eax = t64;
    edx = t65;
    edi = t45 + t46;
    x3 = d62;
    x2 = d63;
E_1030b397:;
    t66 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t67 = (uintptr_t)l_14;
    d68 = xi_fr(pnx_fcw, ((double)l_18.f_0) - x3);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t66);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 4u) & 7u;
    xi_fpush(pnx_st, pnx_top, d68);
    t69 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t70 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 4u) & 7u;
    eax = t69;
    edx = t70;
E_1030b3b1:;
    t71 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t72 = (uintptr_t)l_14;
    d73 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) + ((double)xi_as_f32((uint32_t)arg_0x4)));
    ((struct o_1004e8d0_v13212 *)edi)->f_7 = (uint8_t)((uint8_t)t71);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d73);
    t74 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t75 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t74;
    edx = t75;
E_1030b3cf:;
    t76 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t77 = (uintptr_t)l_14;
    d78 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)((uint8_t)t76);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d78);
    t79 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t80 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t79;
    edx = t80;
E_1030b3eb:;
    t81 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t82 = (uintptr_t)l_14;
    d83 = xi_fr(pnx_fcw, ((double)l_8.f_0) + x2);
    ((struct o_1002a380_v6 *)edi)->f_6 = (uint8_t)((uint8_t)t81);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d83);
    t84 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t85 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t84;
    edx = t85;
E_1030b406:;
    t86 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t87 = (uintptr_t)l_14;
    d88 = xi_fr(pnx_fcw, x2 - ((double)l_8.f_0));
    ((struct o_1003ebf0_v275 *)edi)->f_2 = (uint8_t)((uint8_t)t86);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d88);
    t89 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t90 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t89;
    edx = t90;
E_1030b41f:;
    t91 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t92 = (uintptr_t)l_14;
    d93 = xi_fr(pnx_fcw, ((double)l_c.f_0) + ((double)xi_as_f32((uint32_t)arg_0xc)));
    ((struct o_1004e8d0_v14844 *)edi)->f_5 = (uint8_t)((uint8_t)t91);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d93);
    t94 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t95 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t94;
    edx = t95;
E_1030b43b:;
    t96 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    t97 = (uintptr_t)l_14;
    d98 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0xc)) - ((double)l_c.f_0));
    ((struct o_10005a40_v6148 *)edi)->f_4 = (uint8_t)((uint8_t)t96);
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d98);
    t99 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t100 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    eax = t99;
    edx = t100;
E_1030b457:;
    t101 = *(uint32_t *)&l_10;
    *(uint32_t *)&l_10 = (uint32_t)(t101 + 1u);
    t102 = l_14[(int32_t)(((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x3ffu)];
    ((struct o_1003e660_0 *)edi)->f_3 = (uint8_t)((uint8_t)t102);
    if (((int32_t)(t101 + 1u)) < 8)
    {
        esi = (uint32_t)esi + 0x20u;
        loc_4 = l_4.f_0;
        loc_14 = (uintptr_t)l_14;
        loc_120 = l_120.f_0;
        loc_124 = l_124.f_0;
        loc_128 = l_128.f_0;
        loc_10 = *(uint32_t *)&l_10;
        goto L_1030b2e1;
    }
    eax = (((uint32_t)(((int32_t)((uint32_t)eax + 4u)) >> 3u)) & 0x300u) | t102;
E_1030b478:;
    *out_ebx = l_120.f_0;
    *out_esi = l_124.f_0;
    *out_edi = l_128.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_idct_float(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DX_jpeg_idct_float(((a0) == 0x1030b0dfu ? 1u : (a0) == 0x1030b118u ? 2u : (a0) == 0x1030b14bu ? 3u : (a0) == 0x1030b2c1u ? 4u : (a0) == 0x1030b2d2u ? 5u : (a0) == 0x1030b2e1u ? 6u : (a0) == 0x1030b397u ? 7u : (a0) == 0x1030b3b1u ? 8u : (a0) == 0x1030b3cfu ? 9u : (a0) == 0x1030b3ebu ? 10u : (a0) == 0x1030b406u ? 11u : (a0) == 0x1030b41fu ? 12u : (a0) == 0x1030b43bu ? 13u : (a0) == 0x1030b457u ? 14u : (a0) == 0x1030b478u ? 15u : 0u), (struct o_1030b0a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
