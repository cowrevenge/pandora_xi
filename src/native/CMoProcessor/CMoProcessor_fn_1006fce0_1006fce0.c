/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006fce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006fce0_1006fce0.h"
#include "pnx_simd.h"

void CMoProcessor_fn_1006fce0(struct CMoProcessor *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t edi, uint32_t esi, uint32_t in_eax, uint32_t in_fswx, uint32_t arg_0x4, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t6;
    double x0;
    double x1;
    double x2;
    if ((int32_t)arg3 <= 0)
    {
        eax = in_eax;
    }
    else
    {
        eax = in_eax;
        ecx = arg2;
        ebx = arg3;
L_1006fcfe: ;
        { /* movaps xmm4, xmmword ptr [esi] */ uint32_t A = arg4; pnx_xmm[4] = pnx_ld128(A); }
        t1 = arg_0x4;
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
        d3 = (double)(self->field_0xba4);
        d4 = (double)(self->field_0xba0);
        d5 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d2));
        if (!(d2 < d5))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d5, (*pnx_top), 3u, in_fswx);
            x2 = d2;
            x1 = d3;
            x0 = d4;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, d5, (*pnx_top), 3u, in_fswx);
            x2 = d2;
            x1 = d3;
            x0 = d4;
            x2 = -x2;
        }
        if (x2 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
            x2 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
        t6 = arg_0x4 + 0xcu;
        d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x2);
        arg_0x4 = (uint32_t)(t6);
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * x0) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)arg_0x18);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d8));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d7 * x1)) * (double)arg_0x1c);
        xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d9));
        if (ebx != 1u)
        {
            ecx = ecx + 0xcu;
            ebx = ebx - 1u;
            goto L_1006fcfe;
        }
    }
    *out_edx = (uint32_t)(uintptr_t)(self) + 0xba0u;
    return;
}
