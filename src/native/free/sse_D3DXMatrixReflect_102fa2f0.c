/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXMatrixReflect_102fa2f0.h"
#include "pnx_simd.h"

uint32_t sse_D3DXMatrixReflect(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movhps xmm1, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movlps xmm1, qword ptr [edx] */ uint32_t A = arg2; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movaps xmm0, xmmword ptr [0x103ce600] */ uint32_t A = 0x103ce600u; pnx_xmm[0] = pnx_ld128(A); }
    { /* andps xmm0, xmm1 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[1]); }
    { /* mulps xmm0, xmm0 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss xmm2, dword ptr [0x103ce5e0] */ uint32_t A = 0x103ce5e0u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [0x103ce5f0] */ uint32_t A = 0x103ce5f0u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* addps xmm4, xmm0 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movaps xmm0, xmm4 */ pnx_xmm[0] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 1 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 1); }
    { /* addss xmm0, xmm4 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[4]); }
    { /* movaps xmm4, xmmword ptr [0x103ce5d0] */ uint32_t A = 0x103ce5d0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* rsqrtss xmm0, xmm0 */ pnx_xmm[0] = sse_rsqrtss(pnx_xmm[0], pnx_xmm[0]); }
    { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
    { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
    { /* subss xmm2, xmm5 */ pnx_xmm[2] = sse_subss(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulss xmm3, xmm0 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[0]); }
    { /* mulss xmm3, xmm2 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[2]); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* mulps xmm4, xmm1 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[1]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm1, xmm4 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[4]); }
    { /* addps xmm1, xmmword ptr [0x103ce5c0] */ uint32_t A = 0x103ce5c0u; pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0xff */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 255); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm0, xmmword ptr [0x103ce590] */ uint32_t A = 0x103ce590u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0xaa */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 170); }
    { /* mulps xmm2, xmm4 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[4]); }
    { /* addps xmm2, xmmword ptr [0x103ce5a0] */ uint32_t A = 0x103ce5a0u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
    { /* shufps xmm3, xmm3, 0x55 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 85); }
    { /* mulps xmm4, xmm3 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[3]); }
    { /* addps xmm4, xmmword ptr [0x103ce5b0] */ uint32_t A = 0x103ce5b0u; pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_ld128(A)); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[1]); }
    { /* movups xmmword ptr [eax + 0x10], xmm4 */ uint32_t A = arg1 + 0x10u; pnx_st128(A, pnx_xmm[4]); }
    { /* movups xmmword ptr [eax + 0x20], xmm2 */ uint32_t A = arg1 + 0x20u; pnx_st128(A, pnx_xmm[2]); }
    { /* movups xmmword ptr [eax + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg2;
    return arg1;
}
