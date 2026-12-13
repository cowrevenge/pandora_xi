/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXVec4Transform_102fa9e0.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXVec4Transform(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
if ((arg3 & 0xfu) != 0u) goto L_102faa40;
    { /* movups xmm0, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* mulps xmm0, xmmword ptr [eax] */ uint32_t A = arg3; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm2, xmm1 */ pnx_xmm[2] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 85); }
    { /* mulps xmm1, xmmword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm2 */ pnx_xmm[1] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0xaa */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 170); }
    { /* mulps xmm2, xmmword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* mulps xmm1, xmmword ptr [eax + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm2, xmm1 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movups xmmword ptr [edx], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg1;
    return arg1;
L_102faa40: ;
    { /* movups xmm4, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[4] = pnx_ld128(A); }
    { /* movlps xmm3, qword ptr [eax] */ uint32_t A = arg3; pnx_xmm[3].q[0] = pnx_ld64(A); }
    { /* movhps xmm3, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[3].q[1] = pnx_ld64(A); }
    { /* movlps xmm2, qword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2].q[0] = pnx_ld64(A); }
    { /* movhps xmm2, qword ptr [eax + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* movlps xmm1, qword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movaps xmm5, xmm4 */ pnx_xmm[5] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 0); }
    { /* mulps xmm3, xmm4 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[4]); }
    { /* movhps xmm1, qword ptr [eax + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movlps xmm0, qword ptr [eax + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movaps xmm4, xmm5 */ pnx_xmm[4] = pnx_xmm[5]; }
    { /* shufps xmm5, xmm5, 0x55 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 85); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movhps xmm0, qword ptr [eax + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movaps xmm2, xmm4 */ pnx_xmm[2] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0xaa */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 170); }
    { /* mulps xmm1, xmm4 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[4]); }
    { /* shufps xmm2, xmm2, 0xff */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 255); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movups xmmword ptr [edx], xmm3 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[3]); }
    *out_edx = arg1;
    return arg1;
    return 0u;
}
