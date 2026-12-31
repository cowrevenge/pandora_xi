/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXVec4Cross_102fb260.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXVec4Cross(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movlps xmm0, qword ptr [edx] */ uint32_t A = arg4; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movhps xmm0, qword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movlps xmm2, qword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[2].q[0] = pnx_ld64(A); }
    { /* movhps xmm2, qword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* shufps xmm2, xmm2, 0x39 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 57); }
    { /* movlps xmm1, qword ptr [ebp] */ uint32_t A = arg2; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movhps xmm1, qword ptr [ebp + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x39 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 57); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm2, xmm3 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* subps xmm0, xmm3 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* movaps xmm5, xmm4 */ pnx_xmm[5] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* movaps xmm6, xmm2 */ pnx_xmm[6] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0x4e */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 78); }
    { /* subps xmm4, xmm2 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm3, xmm4 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[4]); }
    { /* addps xmm3, xmm0 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[0]); }
    { /* shufps xmm6, xmm6, 0x39 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 57); }
    { /* subps xmm5, xmm6 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[6]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    { /* xorps xmm3, xmmword ptr [0x103ce660] */ uint32_t A = 0x103ce660u; pnx_xmm[3] = sse_xorps(pnx_xmm[3], pnx_ld128(A)); }
    { /* movups xmmword ptr [eax], xmm3 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[3]); }
    *out_edx = arg4;
    return arg1;
}
