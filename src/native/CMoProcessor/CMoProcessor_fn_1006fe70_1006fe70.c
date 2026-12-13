/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006fe70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006fe70_1006fe70.h"
#include "pnx_simd.h"

void CMoProcessor_fn_1006fe70(struct CMoProcessor *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t edi, uint32_t esi, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, uint32_t arg_0xc, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d2;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t3;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xba0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x461c4000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc61c4000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xc61c4000u));
    if ((int32_t)arg_0xc <= 0)
    {
        loc_10 = 0x461c4000u;
        loc_14 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        loc_c = 0xc61c4000u;
    }
    else
    {
        edx = arg_0xc;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        ecx = arg_0x8;
        loc_10 = 0x461c4000u;
        loc_14 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        loc_c = 0xc61c4000u;
L_1006feb0: ;
        { /* movaps xmm4, xmmword ptr [esi] */ uint32_t A = arg4; pnx_xmm[4] = pnx_ld128(A); }
        t1 = arg_0x8;
        { /* movaps xmm5, xmmword ptr [esi + 0x10] */ uint32_t A = arg4 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
        { /* movups xmm0, xmmword ptr [edi] */ uint32_t A = t1; pnx_xmm[0] = pnx_ld128(A); }
        { /* movaps xmm6, xmmword ptr [esi + 0x20] */ uint32_t A = arg4 + 0x20u; pnx_xmm[6] = pnx_ld128(A); }
        { /* movhlps xmm2, xmm0 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[0]); }
        { /* movaps xmm7, xmmword ptr [esi + 0x30] */ uint32_t A = arg4 + 0x30u; pnx_xmm[7] = pnx_ld128(A); }
        { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
        { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
        { /* shufps xmm1, xmm1, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 85); }
        { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
        { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
        { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
        { /* addps xmm2, xmm1 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[1]); }
        { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
        { /* addps xmm2, xmm7 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[7]); }
        { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
        { /* movups xmm4, xmmword ptr [edi] */ uint32_t A = arg5; pnx_xmm[4] = pnx_ld128(A); }
        { /* movhlps xmm2, xmm0 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[0]); }
        { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
        { /* movups xmm5, xmmword ptr [edi + 0x10] */ uint32_t A = arg5 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
        { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
        { /* shufps xmm1, xmm1, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 85); }
        { /* movups xmm6, xmmword ptr [edi + 0x20] */ uint32_t A = arg5 + 0x20u; pnx_xmm[6] = pnx_ld128(A); }
        { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
        { /* movups xmm7, xmmword ptr [edi + 0x30] */ uint32_t A = arg5 + 0x30u; pnx_xmm[7] = pnx_ld128(A); }
        { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
        { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
        { /* addps xmm7, xmm1 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[1]); }
        { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
        { /* addps xmm7, xmm2 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[2]); }
        { /* addps xmm0, xmm7 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[7]); }
        { /* movaps xmmword ptr [edi], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xba0u; pnx_st128(A, pnx_xmm[0]); }
        d2 = (double)(self->field_0xbac);
        t3 = (self->field_0xba0);
        d4 = (double)(self->field_0xba4);
        d5 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        arg_0xc = (uint32_t)(t3);
        if (!(d2 < d5))
        {
            eax = (t3 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d5, (*pnx_top), 2u, in_fswx);
            x1 = d2;
            x0 = d4;
        }
        else
        {
            eax = (t3 & 0xffff0000u) | (uint16_t)xi_fsw(d2, d5, (*pnx_top), 2u, in_fswx);
            x1 = d2;
            x0 = d4;
            x1 = -x1;
        }
        if (x1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
            x1 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x1)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)arg_0x18);
        d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x1);
        arg_0xc = xi_as_u32((float)((float)d6));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)((float)d6));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, x0 * d7)) * (double)arg_0x1c);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)((float)d8));
        d9 = (double)xi_as_f32(arg_0xc);
        if (!(d9 < cow_bits2f(loc_14)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, cow_bits2f(loc_14), (*pnx_top), 1u, in_fswx);
            x0 = d8;
        }
        else
        {
            x0 = d8;
            t10 = arg_0xc;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
            eax = t10;
            loc_14 = t10;
        }
        d11 = (double)xi_as_f32(arg_0xc);
        if ((xi_fsw(d11, cow_bits2f(loc_c), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d11, cow_bits2f(loc_c), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            t12 = arg_0xc;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
            eax = t12;
            loc_c = t12;
        }
        if (!(x0 < cow_bits2f(loc_10)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx);
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
        }
        if ((xi_fsw(x0, cow_bits2f(loc_8), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x0));
        }
        arg_0x8 = (uint32_t)(ecx + 0x24u);
        if (edx != 1u)
        {
            ecx = ecx + 0x24u;
            edx = edx - 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_1006feb0;
        }
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(loc_10));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(loc_c));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)cow_bits2f(loc_14)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(loc_8));
    *out_edx = loc_c;
    return;
}
