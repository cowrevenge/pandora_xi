/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10309be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_sincos_10309be0.h"
#include "pnx_simd.h"

void sse2_sincos()
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* pand xmm0, xmmword ptr [0x103ceba0] */ uint32_t A = 0x103ceba0u; pnx_xmm[0] = sse2_pand(pnx_xmm[0], pnx_ld128(A)); }
    { /* pand xmm1, xmmword ptr [0x103ceb90] */ uint32_t A = 0x103ceb90u; pnx_xmm[1] = sse2_pand(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* mulps xmm0, xmmword ptr [0x103ceb80] */ uint32_t A = 0x103ceb80u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm4, xmmword ptr [0x103ceb70] */ uint32_t A = 0x103ceb70u; pnx_xmm[4] = pnx_ld128(A); }
    { /* addps xmm0, xmmword ptr [0x103ceb60] */ uint32_t A = 0x103ceb60u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* subps xmm0, xmmword ptr [0x103ceb60] */ uint32_t A = 0x103ceb60u; pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* movaps xmm4, xmm2 */ pnx_xmm[4] = pnx_xmm[2]; }
    { /* mulps xmm4, xmm4 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[4]); }
    { /* andps xmm3, xmmword ptr [0x103ceb50] */ uint32_t A = 0x103ceb50u; pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* movaps xmm0, xmm3 */ pnx_xmm[0] = pnx_xmm[3]; }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* andps xmm0, xmmword ptr [0x103ceb40] */ uint32_t A = 0x103ceb40u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* psubd xmm3, xmm0 */ pnx_xmm[3] = sse2_psubd(pnx_xmm[3], pnx_xmm[0]); }
    { /* paddd xmm7, xmm0 */ pnx_xmm[7] = sse2_paddd(pnx_xmm[7], pnx_xmm[0]); }
    { /* pand xmm3, xmmword ptr [0x103ceb30] */ uint32_t A = 0x103ceb30u; pnx_xmm[3] = sse2_pand(pnx_xmm[3], pnx_ld128(A)); }
    { /* pand xmm7, xmmword ptr [0x103ceb30] */ uint32_t A = 0x103ceb30u; pnx_xmm[7] = sse2_pand(pnx_xmm[7], pnx_ld128(A)); }
    { /* pslld xmm3, 0x1e */ pnx_xmm[3] = sse2_pslld(pnx_xmm[3], (uint64_t)0x1Eu); }
    { /* pslld xmm7, 0x1e */ pnx_xmm[7] = sse2_pslld(pnx_xmm[7], (uint64_t)0x1Eu); }
    { /* pxor xmm3, xmm1 */ pnx_xmm[3] = sse2_pxor(pnx_xmm[3], pnx_xmm[1]); }
    { /* pslld xmm0, 0x1e */ pnx_xmm[0] = sse2_pslld(pnx_xmm[0], (uint64_t)0x1Eu); }
    { /* pxor xmm1, xmm1 */ pnx_xmm[1] = sse2_pxor(pnx_xmm[1], pnx_xmm[1]); }
    { /* cmpneqps xmm0, xmm1 */ pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_xmm[1], 4); }
    { /* movaps xmm5, xmmword ptr [0x103ceb20] */ uint32_t A = 0x103ceb20u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ceb10] */ uint32_t A = 0x103ceb10u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ceb00] */ uint32_t A = 0x103ceb00u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ceaf0] */ uint32_t A = 0x103ceaf0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* unpcklps xmm2, xmm4 */ pnx_xmm[2] = sse_unpcklps(pnx_xmm[2], pnx_xmm[4]); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* addps xmm5, xmmword ptr [0x103ceae0] */ uint32_t A = 0x103ceae0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* andps xmm0, xmm5 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[5]); }
    { /* andnps xmm2, xmm5 */ pnx_xmm[2] = sse_andnps(pnx_xmm[2], pnx_xmm[5]); }
    { /* shufps xmm2, xmm2, 0xb1 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 177); }
    { /* orps xmm0, xmm2 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[2]); }
    { /* unpcklps xmm7, xmm3 */ pnx_xmm[7] = sse_unpcklps(pnx_xmm[7], pnx_xmm[3]); }
    { /* xorps xmm0, xmm7 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[7]); }
    return;
}
