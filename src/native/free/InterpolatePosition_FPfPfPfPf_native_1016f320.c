/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016f320 */
#define XI_TYPED
#include "InterpolatePosition_FPfPfPfPf_native_1016f320.h"
#include "CheckPolygonInnner_1016f6c0.h"
#include "DoesShpereIntersect_1016f910.h"

void InterpolatePosition_FPfPfPfPf_native(struct o_1016f320_0 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100c63d0_v5265 l_30;
    struct o_100c63d0_v5265 l_24;
    struct o_1006bb60_0 l_18;
    struct o_1006bb60_0 l_c;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d26;
    double d27;
    double d28;
    double d29;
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
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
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
    double d64;
    double d65;
    double d66;
    uint32_t eax;
    struct o_10003890_v392 *ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uint32_t loc_2c;
    double loc_2c_f;
    uint32_t loc_30;
    double loc_30_f;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    struct o_10024020_16 *t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t51;
    uint32_t t6;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = *(uint32_t *)&((struct o_1016f320_6 *)arg_0x4)->f_30;
    *(uint32_t *)&l_30.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_1016f320_6 *)arg_0x4)->f_34;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = t2;
    t3 = ((struct o_1016f320_6 *)arg_0x4)->f_38;
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t3;
    t4 = ((struct o_1016f320_6 *)arg_0x4)->f_3c;
    l_18.f_0 = t4;
    t5 = *(uint32_t *)&((struct o_1016f320_6 *)arg_0x4)->f_40;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_18.p_4)->f_0 = t5;
    t6 = ((struct o_1016f320_6 *)arg_0x4)->f_44;
    ((struct o_100013c0_t3 *)&l_18.p_8)->f_0 = t6;
    t7 = ((struct o_1016f320_6 *)arg_0x4)->f_48;
    l_c.f_0 = t7;
    t8 = *(uint32_t *)&((struct o_1016f320_6 *)arg_0x4)->f_4c;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = t8;
    t9 = ((struct o_1016f320_6 *)arg_0x4)->f_50;
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = t9;
    if (self->f_34124 == 0u)
    {
        eax = (t9 & 0xffffff00u) | self->f_34124;
        ecx = (uintptr_t)((struct o_1016f320_6 *)arg_0x4);
        loc_30 = t1;
        loc_2c = t2;
        loc_28 = t3;
        loc_14 = t5;
        loc_8 = t8;
        goto L_1016f392;
    }
    eax = (t9 & 0xffffff00u) | self->f_34124;
    ecx = (uintptr_t)((struct o_1016f320_6 *)arg_0x4);
    loc_30 = t1;
    loc_2c = t2;
    loc_28 = t3;
    loc_14 = t5;
    loc_8 = t8;
    d10 = (double)((struct o_1016f320_6 *)ecx)->f_2c;
    if ((xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1016f6b1;
    }
    eax = xi_fsw(d10, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1016f392:;
    d11 = (double)((struct o_1016f320_v35 *)ecx)->f_54;
    d12 = (double)((struct o_1016f320_v35 *)ecx)->f_58;
    d13 = (double)((struct o_1016f320_v35 *)ecx)->f_5c;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d13 * d13));
    if (d14 == ((double)g_103295d8))
    {
        x0 = d14;
        goto L_1016f6af;
    }
    ebx = (struct o_10003890_v392 *)(&((struct o_1016f320_v35 *)ecx)->f_54);
    x0 = d14;
    l_40.f_0 = (uintptr_t)ebx;
    l_44.f_0 = (uintptr_t)(&l_24);
    l_48.f_0 = (uintptr_t)(&l_c);
    l_4c.f_0 = (uintptr_t)(&l_18);
    l_50.f_0 = (uintptr_t)(&l_30);
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) - ((double)((struct o_10024020_16 *)arg_0x8)->f_0)) * ((double)ebx->f_0)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_28) - ((double)((struct o_10024020_16 *)arg_0x8)->f_8)) * ((double)ebx->f_8))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_2c) - ((double)((struct o_10024020_16 *)arg_0x8)->f_4)) * ((double)ebx->f_4)));
    d16 = xi_fr(pnx_fcw, d15 / x0);
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)ebx->f_0)) + ((double)((struct o_10024020_16 *)arg_0x8)->f_0)));
    l_24.f_0 = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)ebx->f_4)) + ((double)((struct o_10024020_16 *)arg_0x8)->f_4)));
    ((struct o_10005a40_v6653 *)&l_24.p_4)->f_0 = (float)((float)d18);
    d19 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)ebx->f_8)) + ((double)((struct o_10024020_16 *)arg_0x8)->f_8)));
    ((struct o_10005a40_v6653 *)&l_24.p_8)->f_0 = (float)((float)d19);
    t20 = ((struct o_10024020_16 *)arg_0x8);
    t21 = CheckPolygonInnner((struct o_10003890_v392 *)(&l_24), ebx, (struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)(&l_18), (struct o_10003890_v392 *)(&l_c), in_fswx, pnx_st, pnx_top, pnx_fcw);
    if (t21 != 0u)
    {
        eax = t21;
        esi = (uintptr_t)t20;
        goto L_1016f471;
    }
    esi = (uintptr_t)t20;
    l_40.f_0 = (uintptr_t)((struct o_10024020_16 *)esi);
    l_44.f_0 = (uintptr_t)(&l_18);
    l_48.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    t22 = DoesShpereIntersect((struct o_1016f910_0 *)self, (struct o_10003890_v392 *)(&l_18), in_fswx, (uintptr_t)(&l_30), (uintptr_t)((struct o_10024020_16 *)esi), pnx_st, pnx_top, pnx_fcw);
    if (t22 != 0u)
    {
        eax = t22;
        goto L_1016f471;
    }
    eax = t22;
    l_40.f_0 = (uintptr_t)((struct o_10024020_16 *)esi);
    l_44.f_0 = (uintptr_t)(&l_c);
    l_48.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_18);
    t23 = DoesShpereIntersect((struct o_1016f910_0 *)self, (struct o_10003890_v392 *)(&l_c), in_fswx, (uintptr_t)(&l_18), (uintptr_t)((struct o_10024020_16 *)esi), pnx_st, pnx_top, pnx_fcw);
    t24 = (*out_edx);
    if (t23 != 0u)
    {
        eax = t23;
        goto L_1016f471;
    }
    edx = t24;
    l_40.f_0 = (uintptr_t)((struct o_10024020_16 *)esi);
    l_44.f_0 = (uintptr_t)(&l_30);
    l_48.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_30);
    t25 = DoesShpereIntersect((struct o_1016f910_0 *)self, (struct o_10003890_v392 *)(&l_30), in_fswx, (uintptr_t)(&l_c), (uintptr_t)((struct o_10024020_16 *)esi), pnx_st, pnx_top, pnx_fcw);
    if (t25 == 0u)
    {
        goto L_1016f6b1;
    }
    eax = t25;
L_1016f471:;
    d26 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0) - ((double)((struct o_10003890_v392 *)esi)->f_8));
    d27 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0) - ((double)((struct o_10003890_v392 *)esi)->f_4));
    d28 = xi_fr(pnx_fcw, ((double)l_24.f_0) - ((double)((struct o_10003890_v392 *)esi)->f_0));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) + xi_fr(pnx_fcw, d27 * d27)) + xi_fr(pnx_fcw, d28 * d28))));
    d29 = xi_fr(pnx_fcw, ((double)self->f_3412c) - ((double)g_1032a22c));
    d30 = (double)xi_as_f32((uint32_t)arg_0x4);
    if (d29 < d30)
    {
        goto L_1016f6b1;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx));
    d31 = (double)ebx->f_4;
    if ((xi_fsw(d31, (double)g_1033663c, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d31, (double)g_1033663c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f613;
    }
    eax = xi_fsw(d31, (double)g_1033663c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d32 = (double)ebx->f_4;
    if (d32 < ((double)g_10336638))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10336638, (*pnx_top), 0u, in_fswx));
        goto L_1016f613;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, (double)g_10336638, (*pnx_top), 0u, in_fswx));
    d33 = (double)self->f_34130;
    d34 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_1016f6b1;
    }
    eax = xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d35 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_4) - ((double)g_10336648));
    arg_0x8 = xi_as_u32((float)((float)d35));
    d36 = (double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0;
    d37 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (d36 < d37)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx));
        goto L_1016f539;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx));
    d38 = (double)((struct o_10005a40_v6653 *)&l_18.p_4)->f_0;
    d39 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (d38 < d39)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx));
        goto L_1016f539;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx));
    d40 = (double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
    d41 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (!(d40 < d41))
    {
        goto L_1016f6b1;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, d41, (*pnx_top), 0u, in_fswx));
L_1016f539:;
    d42 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_4) - ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0)));
    ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)d42);
    d43 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_8) - ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0));
    d44 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_0) - ((double)l_24.f_0));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * d43) + xi_fr(pnx_fcw, d42 * d42)) + xi_fr(pnx_fcw, d44 * d44));
    if (d45 == ((double)g_103295d8))
    {
        x2 = d45;
        x1 = d43;
        x0 = d44;
        goto L_1016f6ab;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d45, (double)g_103295d8, (*pnx_top), 3u, in_fswx));
    loc_2c_f = d42;
    x2 = d45;
    x1 = d43;
    x0 = d44;
    d46 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x2)));
    d47 = (double)((float)xi_fr(pnx_fcw, d46 * x0));
    l_30.f_0 = (float)((float)d47);
    d48 = (double)((float)xi_fr(pnx_fcw, loc_2c_f * d46));
    ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)d48);
    d49 = xi_fr(pnx_fcw, d46 * x1);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * ((double)ebx->f_8)) + xi_fr(pnx_fcw, d48 * ((double)ebx->f_4))) + xi_fr(pnx_fcw, d47 * ((double)ebx->f_0)));
    if (d50 < ((double)g_103295d8))
    {
        x0 = d49;
        goto L_1016f6af;
    }
    loc_2c_f = d48;
    loc_30_f = d47;
    x0 = d49;
    t51 = (uint32_t)arg_0x4;
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)self->f_3412c) - ((double)xi_as_f32((uint32_t)arg_0x4)))))) + ((double)((struct o_10003890_v392 *)esi)->f_0));
    d53 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)self->f_3412c) - ((double)xi_as_f32((uint32_t)arg_0x4)))));
    self->f_341ac = (float)((float)d52);
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_2c_f * d53) * ((double)g_1032a39c)) + ((double)((struct o_10003890_v392 *)esi)->f_4));
    self->f_341b0 = (float)((float)d54);
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * x0) + ((double)((struct o_10003890_v392 *)esi)->f_8));
    self->f_34125 = (uint8_t)1u;
    *(uint32_t *)&self->f_34130 = t51;
    self->f_341b4 = (float)((float)d55);
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    return;
L_1016f613:;
    d56 = (double)self->f_34134;
    d57 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_1016f6b1;
    }
    eax = xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d58 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)esi)->f_4) - ((double)g_1032b15c));
    arg_0x8 = xi_as_u32((float)((float)d58));
    d59 = (double)((struct o_10005a40_v6653 *)&l_30.p_4)->f_0;
    d60 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f66a;
    }
    eax = xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d61 = (double)((struct o_10005a40_v6653 *)&l_18.p_4)->f_0;
    d62 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f66a;
    }
    eax = xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d63 = (double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
    d64 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d63, d64, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_1016f6b1;
    }
    eax = xi_fsw(d63, d64, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1016f66a:;
    d65 = (double)ebx->f_4;
    if (d65 < ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        d66 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_4)->f_0) - ((double)g_10329a08));
        self->f_34128 = (uint8_t)1u;
        self->f_34126 = (uint8_t)1u;
        self->f_341b0 = (float)((float)d66);
    }
    t67 = (uint32_t)arg_0x4;
    *(uint32_t *)&self->f_34134 = t67;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    return;
L_1016f6ab:;
L_1016f6af:;
L_1016f6b1:;
    return;
}

#undef l_18
#undef l_24
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define InterpolatePosition_FPfPfPfPf_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a5) InterpolatePosition_FPfPfPfPf_native((struct o_1016f320_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
