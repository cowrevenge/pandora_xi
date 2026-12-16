/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016f320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InterpolatePosition_FPfPfPfPf_native_1016f320.h"
#include "CheckPolygonInnner_1016f6c0.h"
#include "DoesShpereIntersect_1016f910.h"

void InterpolatePosition_FPfPfPfPf_native(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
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
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uint32_t loc_2c;
    double loc_2c_f;
    uint32_t loc_30;
    double loc_30_f;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (48));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (56));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (60));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (64));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (72));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (76));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (80));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t9));
    if (xi_ld8(self + (213284)) == 0u)
    {
        eax = (t9 & 0xffffff00u) | xi_ld8(self + (213284));
        ecx = arg_0x4;
        loc_30 = t1;
        loc_2c = t2;
        loc_28 = t3;
        loc_14 = t5;
        loc_8 = t8;
        goto L_1016f392;
    }
    eax = (t9 & 0xffffff00u) | xi_ld8(self + (213284));
    ecx = arg_0x4;
    loc_30 = t1;
    loc_2c = t2;
    loc_28 = t3;
    loc_14 = t5;
    loc_8 = t8;
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (44));
    if ((xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_1016f6b1;
    eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1016f392: ;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (84));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (88));
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (92));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d13 * d13));
    if (d14 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d14;
        goto L_1016f6af;
    }
    ebx = ecx + 0x54u;
    x0 = d14;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_30) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_28) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_2c) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4))));
    d16 = xi_fr(pnx_fcw, d15 / x0);
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d17));
    d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d18));
    d19 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d19));
    t20 = arg_0x8;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-60)));
    t21 = CheckPolygonInnner((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), ebx, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    if (t21 != 0u)
    {
        eax = t21;
        esi = t20;
        goto L_1016f471;
    }
    esi = t20;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t22 = (uint32_t)(uintptr_t)(DoesShpereIntersect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), esi, esi, &pnx_callee_st, &pnx_callee_top, 0u));
    if (t22 != 0u)
    {
        eax = t22;
        goto L_1016f471;
    }
    eax = t22;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t23 = (uint32_t)(uintptr_t)(DoesShpereIntersect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), esi, esi, &pnx_callee_st, &pnx_callee_top, 0u));
    t24 = in_edx;
    if (t23 != 0u)
    {
        eax = t23;
        goto L_1016f471;
    }
    edx = t24;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t25 = (uint32_t)(uintptr_t)(DoesShpereIntersect((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), esi, esi, &pnx_callee_st, &pnx_callee_top, 0u));
    if (t25 == 0u) goto L_1016f6b1;
    eax = t25;
L_1016f471: ;
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) + xi_fr(pnx_fcw, d27 * d27)) + xi_fr(pnx_fcw, d28 * d28))));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (213292)) - (double)(XI_GLOBAL(uint32_t, 0x1032a22cu)));
    d30 = (double)xi_as_f32(arg_0x4);
    if (d29 < d30) goto L_1016f6b1;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx);
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    if ((xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x1033663cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x1033663cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f613;
    }
    eax = xi_fsw(d31, (double)(XI_GLOBAL(uint32_t, 0x1033663cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    if (d32 < (double)(XI_GLOBAL(uint32_t, 0x10336638u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x10336638u)), (*pnx_top), 0u, in_fswx);
        goto L_1016f613;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(uint32_t, 0x10336638u)), (*pnx_top), 0u, in_fswx);
    d33 = (double)xi_ldf32(self + (213296));
    d34 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1016f6b1;
    eax = xi_fsw(d33, d34, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)(XI_GLOBAL(uint32_t, 0x10336648u)));
    arg_0x8 = (float)((float)d35);
    d36 = (double)xi_ldf32(pnx_sp0 + (-44));
    d37 = (double)arg_0x8;
    if (d36 < d37)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx);
        goto L_1016f539;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, d37, (*pnx_top), 0u, in_fswx);
    d38 = (double)xi_ldf32(pnx_sp0 + (-20));
    d39 = (double)arg_0x8;
    if (d38 < d39)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx);
        goto L_1016f539;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx);
    d40 = (double)xi_ldf32(pnx_sp0 + (-8));
    d41 = (double)arg_0x8;
    if (!(d40 < d41)) goto L_1016f6b1;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, d41, (*pnx_top), 0u, in_fswx);
L_1016f539: ;
    d42 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(pnx_sp0 + (-32)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d42));
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) - (double)xi_ldf32(pnx_sp0 + (-28)));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(pnx_sp0 + (-36)));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * d43) + xi_fr(pnx_fcw, d42 * d42)) + xi_fr(pnx_fcw, d44 * d44));
    if (d45 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x2 = d45;
        x1 = d43;
        x0 = d44;
        goto L_1016f6ab;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d45, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
    loc_2c_f = d42;
    x2 = d45;
    x1 = d43;
    x0 = d44;
    d46 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x2)));
    d47 = (double)(float)xi_fr(pnx_fcw, d46 * x0);
    xi_stf32(pnx_sp0 + (-48), (float)((float)d47));
    d48 = (double)(float)xi_fr(pnx_fcw, loc_2c_f * d46);
    xi_stf32(pnx_sp0 + (-44), (float)((float)d48));
    d49 = xi_fr(pnx_fcw, d46 * x1);
    d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d49 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8))) + xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)))) + xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))));
    if (d50 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        x0 = d49;
        goto L_1016f6af;
    }
    loc_2c_f = d48;
    loc_30_f = d47;
    x0 = d49;
    t51 = arg_0x4;
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)xi_ldf32(self + (213292)) - (double)xi_as_f32(arg_0x4))))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    d53 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)xi_ldf32(self + (213292)) - (double)xi_as_f32(arg_0x4))));
    xi_stf32(self + (213420), (float)((float)d52));
    d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_2c_f * d53) * (double)(XI_GLOBAL(uint32_t, 0x1032a39cu))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(self + (213424), (float)((float)d54));
    d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d53 * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_st8(self + (213285), (uint8_t)(1u));
    xi_st32(self + (213296), (uint32_t)(t51));
    xi_stf32(self + (213428), (float)((float)d55));
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    return;
L_1016f613: ;
    d56 = (double)xi_ldf32(self + (213300));
    d57 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1016f6b1;
    eax = xi_fsw(d56, d57, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
    arg_0x8 = (float)((float)d58);
    d59 = (double)xi_ldf32(pnx_sp0 + (-44));
    d60 = (double)arg_0x8;
    if ((xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f66a;
    }
    eax = xi_fsw(d59, d60, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d61 = (double)xi_ldf32(pnx_sp0 + (-20));
    d62 = (double)arg_0x8;
    if ((xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1016f66a;
    }
    eax = xi_fsw(d61, d62, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d63 = (double)xi_ldf32(pnx_sp0 + (-8));
    d64 = (double)arg_0x8;
    if ((xi_fsw(d63, d64, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1016f6b1;
    eax = xi_fsw(d63, d64, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1016f66a: ;
    d65 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    if (d65 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_st8(self + (213288), (uint8_t)(1u));
        xi_st8(self + (213286), (uint8_t)(1u));
        xi_stf32(self + (213424), (float)((float)d66));
    }
    t67 = arg_0x4;
    xi_st32(self + (213300), (uint32_t)(t67));
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    return;
L_1016f6ab: ;
L_1016f6af: ;
L_1016f6b1: ;
    return;
}
