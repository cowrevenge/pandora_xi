/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100309b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl_100309b0.h"
#include "pnx_simd.h"

void KzOSM_MakeGroupPacket_SetupTexture_P16KzObjectDrawInfoUl(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movups xmm0, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movups xmm1, xmmword ptr [ecx + 0xc] */ uint32_t A = arg2 + 0xcu; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [edx] */ uint32_t A = arg1; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm6 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[6]); }
    { /* movaps xmm6, xmmword ptr [edx + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* shufps xmm4, xmm4, 0x55 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 85); }
    { /* shufps xmm5, xmm5, 0x55 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 85); }
    { /* mulps xmm4, xmm6 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[6]); }
    { /* mulps xmm5, xmm6 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[6]); }
    { /* addps xmm2, xmm4 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[4]); }
    { /* addps xmm3, xmm5 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[5]); }
    { /* movaps xmm6, xmmword ptr [edx + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* shufps xmm4, xmm4, 0xaa */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 170); }
    { /* shufps xmm5, xmm5, 0xaa */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 170); }
    { /* mulps xmm4, xmm6 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[6]); }
    { /* mulps xmm5, xmm6 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[6]); }
    { /* addps xmm2, xmm4 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[4]); }
    { /* addps xmm3, xmm5 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[5]); }
    { /* movaps xmm6, xmmword ptr [edx + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_xmm[6] = pnx_ld128(A); }
    { /* addps xmm2, xmm6 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[6]); }
    { /* movss dword ptr [ecx], xmm2 */ uint32_t A = arg3; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[2].d[0])); }
    { /* shufps xmm2, xmm2, 9 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 9); }
    { /* movlps qword ptr [ecx + 4], xmm2 */ uint32_t A = arg3 + 4u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[2].q[0])); }
    { /* movss dword ptr [edx], xmm3 */ uint32_t A = arg4; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[3].d[0])); }
    { /* shufps xmm3, xmm3, 9 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 9); }
    { /* movlps qword ptr [edx + 4], xmm3 */ uint32_t A = arg4 + 4u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[0])); }
    return;
}
