/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXVec3TransformCoord_102fa8e0.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXVec3TransformCoord(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
if ((arg3 & 0xfu) != 0u) goto L_102fa95c;
    { /* movss xmm1, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* xorps xmm0, xmm0 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[0]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* movlps xmm0, qword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* mulps xmm1, xmmword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm1, xmmword ptr [eax + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm2, xmm2, 0x55 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 85); }
    { /* mulps xmm0, xmmword ptr [eax] */ uint32_t A = arg3; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm2, xmmword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* rcpps xmm1, xmm0 */ pnx_xmm[1] = sse_rcpps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm2, xmm1 */ pnx_xmm[2] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* addps xmm2, xmm2 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[2]); }
    { /* subps xmm2, xmm1 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[1]); }
    { /* shufps xmm2, xmm2, 0xff */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 255); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movlps qword ptr [edx], xmm0 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss dword ptr [edx + 8], xmm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg1;
    return arg1;
L_102fa95c: ;
    { /* xorps xmm2, xmm2 */ pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_xmm[2]); }
    { /* movlps xmm4, qword ptr [eax] */ uint32_t A = arg3; pnx_xmm[4].q[0] = pnx_ld64(A); }
    { /* movlps xmm2, qword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[2].q[0] = pnx_ld64(A); }
    { /* movhps xmm4, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[4].q[1] = pnx_ld64(A); }
    { /* movlps xmm3, qword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[3].q[0] = pnx_ld64(A); }
    { /* movss xmm5, dword ptr [ecx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movhps xmm3, qword ptr [eax + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[3].q[1] = pnx_ld64(A); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* movaps xmm6, xmm2 */ pnx_xmm[6] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm6, xmm6, 0x55 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 85); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm3, xmm6 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[6]); }
    { /* movlps xmm1, qword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* addps xmm4, xmm3 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movhps xmm1, qword ptr [eax + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movlps xmm0, qword ptr [eax + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* movhps xmm0, qword ptr [eax + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* addps xmm4, xmm1 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[1]); }
    { /* rcpps xmm0, xmm4 */ pnx_xmm[0] = sse_rcpps(pnx_xmm[0], pnx_xmm[4]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm1, xmm1 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[1]); }
    { /* subps xmm1, xmm0 */ pnx_xmm[1] = sse_subps(pnx_xmm[1], pnx_xmm[0]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* mulps xmm4, xmm1 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[1]); }
    { /* movlps qword ptr [edx], xmm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[0])); }
    { /* movhlps xmm4, xmm4 */ pnx_xmm[4] = sse_movhlps(pnx_xmm[4], pnx_xmm[4]); }
    { /* movss dword ptr [edx + 8], xmm4 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[4].d[0])); }
    *out_edx = arg1;
    return arg1;
    return 0u;
}
