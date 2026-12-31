/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXPlaneFromPoints_102fb4f0.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXPlaneFromPoints(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movss xmm0, dword ptr [ebp + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movhps xmm0, qword ptr [ebp] */ uint32_t A = arg2; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movhps xmm1, qword ptr [edx] */ uint32_t A = arg4; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movss xmm2, dword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movhps xmm2, qword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x78 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 120); }
    { /* shufps xmm1, xmm1, 0x63 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 99); }
    { /* movaps xmm4, xmm3 */ pnx_xmm[4] = pnx_xmm[3]; }
    { /* subps xmm3, xmm2 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [0x103ce680] */ uint32_t A = 0x103ce680u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm5, xmm3 */ pnx_xmm[5] = pnx_xmm[3]; }
    { /* shufps xmm3, xmm3, 0x63 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 99); }
    { /* shufps xmm5, xmm5, 0x78 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 120); }
    { /* mulps xmm0, xmm3 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[3]); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x103ce690] */ uint32_t A = 0x103ce690u; pnx_xmm[1] = pnx_ld128(A); }
    { /* subps xmm0, xmm5 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[5]); }
    { /* shufps xmm4, xmm4, 0xe */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 14); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* mulps xmm0, xmm0 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* addps xmm5, xmm0 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[0]); }
    { /* movaps xmm0, xmm5 */ pnx_xmm[0] = pnx_xmm[5]; }
    { /* shufps xmm5, xmm5, 1 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 1); }
    { /* addss xmm0, xmm5 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[5]); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* rsqrtss xmm0, xmm0 */ pnx_xmm[0] = sse_rsqrtss(pnx_xmm[0], pnx_xmm[0]); }
    { /* mulss xmm1, xmm0 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm6, xmm5 */ pnx_xmm[6] = pnx_xmm[5]; }
    { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
    { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
    { /* subss xmm2, xmm5 */ pnx_xmm[2] = sse_subss(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulss xmm1, xmm2 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
    { /* mulps xmm4, xmm3 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movups xmmword ptr [eax], xmm3 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[3]); }
    { /* movhlps xmm6, xmm4 */ pnx_xmm[6] = sse_movhlps(pnx_xmm[6], pnx_xmm[4]); }
    { /* movaps xmm0, xmm4 */ pnx_xmm[0] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0x55 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 85); }
    { /* addss xmm6, xmm4 */ pnx_xmm[6] = sse_addss(pnx_xmm[6], pnx_xmm[4]); }
    { /* addss xmm0, xmm6 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[6]); }
    { /* xorps xmm0, xmmword ptr [0x103ce670] */ uint32_t A = 0x103ce670u; pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movss dword ptr [eax + 0xc], xmm0 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg4;
    return arg1;
}
