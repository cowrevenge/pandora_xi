/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXQuaternionMultiply_102fa3d0.h"
#include "pnx_simd.h"

uint32_t sse_D3DXQuaternionMultiply(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movlps xmm1, qword ptr [eax] */ uint32_t A = arg3; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movhps xmm1, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movlps xmm0, qword ptr [ebx] */ uint32_t A = arg2; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movhps xmm0, qword ptr [ebx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movaps xmm2, xmm1 */ pnx_xmm[2] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm0, xmm0, 0x1b */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 27); }
    { /* xorps xmm2, xmmword ptr [0x109fa100] */ uint32_t A = 0x109fa100u; pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* addps xmm1, xmm2 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmm3 */ pnx_xmm[2] = pnx_xmm[3]; }
    { /* shufps xmm3, xmm3, 0x55 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 85); }
    { /* shufps xmm0, xmm0, 0xb1 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 177); }
    { /* xorps xmm3, xmmword ptr [0x109fa0f0] */ uint32_t A = 0x109fa0f0u; pnx_xmm[3] = sse_xorps(pnx_xmm[3], pnx_ld128(A)); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* shufps xmm2, xmm2, 0xaa */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 170); }
    { /* shufps xmm0, xmm0, 0x1b */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 27); }
    { /* xorps xmm2, xmmword ptr [0x109fa0e0] */ uint32_t A = 0x109fa0e0u; pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* addps xmm1, xmm2 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movlps qword ptr [edx], xmm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
    { /* movhps qword ptr [edx + 8], xmm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[1])); }
    *out_edx = arg1;
    return arg1;
    return 0u;
}
