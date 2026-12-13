/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXVec3TransformNormal_102fa760.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXVec3TransformNormal(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
if ((arg3 & 0xfu) != 0u) goto L_102fa7bf;
    { /* movss xmm1, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* xorps xmm0, xmm0 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[0]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* movlps xmm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* mulps xmm1, xmmword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm2, xmm2, 0x55 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 85); }
    { /* mulps xmm0, xmmword ptr [eax] */ uint32_t A = arg3; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm2, xmmword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movlps qword ptr [edx], xmm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss dword ptr [edx + 8], xmm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg1;
    return arg1;
L_102fa7bf: ;
    { /* xorps xmm1, xmm1 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movlps xmm3, qword ptr [eax] */ uint32_t A = arg3; pnx_xmm[3].q[0] = pnx_ld64(A); }
    { /* movlps xmm1, qword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movhps xmm3, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[3].q[1] = pnx_ld64(A); }
    { /* movlps xmm2, qword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2].q[0] = pnx_ld64(A); }
    { /* movss xmm4, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[4] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movhps xmm2, qword ptr [eax + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* shufps xmm4, xmm4, 0 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 0); }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm5, xmm5, 0x55 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 85); }
    { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* movlps xmm0, qword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movhps xmm0, qword ptr [eax + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm3, xmm0 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[0]); }
    { /* movlps qword ptr [edx], xmm3 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[0])); }
    { /* movhlps xmm3, xmm3 */ pnx_xmm[3] = sse_movhlps(pnx_xmm[3], pnx_xmm[3]); }
    { /* movss dword ptr [edx + 8], xmm3 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[3].d[0])); }
    *out_edx = arg1;
    return arg1;
    return 0u;
}
