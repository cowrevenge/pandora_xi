/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_MakeGroupPacket_SetupAttrParam_10032930.h"
#include "pnx_simd.h"

void KzOSM_MakeGroupPacket_SetupAttrParam(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movups xmm0, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[0] = pnx_ld128(A); }
    { /* movups xmm1, xmmword ptr [ecx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx] */ uint32_t A = arg1; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm0, xmm5 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[5]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* movups xmm2, xmmword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movups xmm3, xmmword ptr [ecx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmm2, xmmword ptr [ecx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movups xmm3, xmmword ptr [ecx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmm2, xmmword ptr [ecx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movups xmm2, xmmword ptr [ecx + 4] */ uint32_t A = arg3 + 4u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movups xmm3, xmmword ptr [ecx + 0x24] */ uint32_t A = arg3 + 0x24u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx] */ uint32_t A = arg2; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmm2, xmmword ptr [ecx + 0xc] */ uint32_t A = arg3 + 0xcu; pnx_xmm[2] = pnx_ld128(A); }
    { /* movups xmm3, xmmword ptr [ecx + 0x2c] */ uint32_t A = arg3 + 0x2cu; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmm2, xmmword ptr [ecx + 0x14] */ uint32_t A = arg3 + 0x14u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movups xmm3, xmmword ptr [ecx + 0x34] */ uint32_t A = arg3 + 0x34u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmm2, xmmword ptr [ecx + 0x1c] */ uint32_t A = arg3 + 0x1cu; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[5] = pnx_ld128(A); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movss dword ptr [ecx], xmm0 */ uint32_t A = arg4; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 9 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 9); }
    { /* movlps qword ptr [ecx + 4], xmm0 */ uint32_t A = arg4 + 4u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movss dword ptr [edx], xmm1 */ uint32_t A = arg5; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* shufps xmm1, xmm1, 9 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 9); }
    { /* movlps qword ptr [edx + 4], xmm1 */ uint32_t A = arg5 + 4u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
    return;
}
