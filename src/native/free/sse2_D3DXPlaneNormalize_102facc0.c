/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102facc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXPlaneNormalize_102facc0.h"
#include "pnx_simd.h"

void sse2_D3DXPlaneNormalize(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    const unsigned char *sp1 = pnx_sp0 + (-16);
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm4, dword ptr [edx + 4] */ uint32_t A = arg2 + 4u; pnx_xmm[4] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm6, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[6] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [0x109fa18c] */ uint32_t A = 0x109fa18cu; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* mulss xmm2, xmm2 */ pnx_xmm[2] = sse_mulss(pnx_xmm[2], pnx_xmm[2]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* mulss xmm3, xmm3 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[3]); }
    { /* addss xmm2, xmm3 */ pnx_xmm[2] = sse_addss(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmm6 */ pnx_xmm[3] = pnx_xmm[6]; }
    { /* mulss xmm3, xmm3 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[3]); }
    { /* movaps xmm5, xmm3 */ pnx_xmm[5] = pnx_xmm[3]; }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* addss xmm3, xmm5 */ pnx_xmm[3] = sse_addss(pnx_xmm[3], pnx_xmm[5]); }
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) < 0x18u;
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x18u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) == 0x10u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x18u) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))) >> 0x1fu;
    { /* comiss xmm1, xmm3 */ { const float x = pnx_xmm[1].f[0], y = pnx_xmm[3].f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (cf || zf) goto L_102fad34;
    { /* xorps xmm0, xmm0 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss dword ptr [eax], xmm0 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movss dword ptr [eax + 4], xmm0 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movss dword ptr [eax + 8], xmm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movss dword ptr [eax + 0xc], xmm0 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg2;
    return;
L_102fad34: ;
    { /* movss xmm1, dword ptr [0x109fa194] */ uint32_t A = 0x109fa194u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [0x109fa190] */ uint32_t A = 0x109fa190u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm5, xmm3 */ pnx_xmm[5] = pnx_xmm[3]; }
    { /* rsqrtss xmm3, xmm3 */ pnx_xmm[3] = sse_rsqrtss(pnx_xmm[3], pnx_xmm[3]); }
    { /* mulss xmm5, xmm3 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[3]); }
    { /* mulss xmm2, xmm3 */ pnx_xmm[2] = sse_mulss(pnx_xmm[2], pnx_xmm[3]); }
    { /* mulss xmm5, xmm3 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[3]); }
    { /* subss xmm1, xmm5 */ pnx_xmm[1] = sse_subss(pnx_xmm[1], pnx_xmm[5]); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* movaps xmm0, xmm2 */ pnx_xmm[0] = pnx_xmm[2]; }
    { /* mulss xmm0, xmm1 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulss xmm1, xmm3 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[3]); }
    { /* movss dword ptr [eax], xmm1 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulss xmm1, xmm4 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[4]); }
    { /* movss dword ptr [eax + 4], xmm1 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulss xmm1, xmm6 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[6]); }
    { /* movss dword ptr [eax + 8], xmm1 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* mulss xmm0, dword ptr [edx + 0xc] */ uint32_t A = arg2 + 0xcu; pnx_xmm[0] = sse_mulss(pnx_xmm[0], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* movss dword ptr [eax + 0xc], xmm0 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg2;
    return;
}
