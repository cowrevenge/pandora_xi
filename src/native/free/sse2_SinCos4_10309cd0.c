/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10309cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_SinCos4_10309cd0.h"
#include "pnx_simd.h"

void sse2_SinCos4(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = arg1; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm6, xmm0 */ pnx_xmm[6] = pnx_xmm[0]; }
    { /* pand xmm0, xmmword ptr [0x103cece0] */ uint32_t A = 0x103cece0u; pnx_xmm[0] = sse2_pand(pnx_xmm[0], pnx_ld128(A)); }
    { /* pand xmm1, xmmword ptr [0x103cecd0] */ uint32_t A = 0x103cecd0u; pnx_xmm[1] = sse2_pand(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm7, xmm0 */ pnx_xmm[7] = pnx_xmm[0]; }
    { /* mulps xmm0, xmmword ptr [0x103cecc0] */ uint32_t A = 0x103cecc0u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm4, xmmword ptr [0x103cecb0] */ uint32_t A = 0x103cecb0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x103ceca0] */ uint32_t A = 0x103ceca0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [0x103cec90] */ uint32_t A = 0x103cec90u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [0x103cec80] */ uint32_t A = 0x103cec80u; pnx_xmm[7] = pnx_ld128(A); }
    { /* addps xmm0, xmmword ptr [0x103cec70] */ uint32_t A = 0x103cec70u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* subps xmm0, xmmword ptr [0x103cec70] */ uint32_t A = 0x103cec70u; pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* mulps xmm7, xmm0 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[0]); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* subps xmm2, xmm5 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[5]); }
    { /* movaps xmm5, xmmword ptr [0x103cec60] */ uint32_t A = 0x103cec60u; pnx_xmm[5] = pnx_ld128(A); }
    { /* subps xmm2, xmm6 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[6]); }
    { /* movaps xmm6, xmmword ptr [0x103cec50] */ uint32_t A = 0x103cec50u; pnx_xmm[6] = pnx_ld128(A); }
    { /* subps xmm2, xmm7 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[7]); }
    { /* movaps xmm4, xmm2 */ pnx_xmm[4] = pnx_xmm[2]; }
    { /* mulps xmm4, xmm4 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[4]); }
    { /* andps xmm3, xmmword ptr [0x103cec40] */ uint32_t A = 0x103cec40u; pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* movaps xmm0, xmm3 */ pnx_xmm[0] = pnx_xmm[3]; }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* andps xmm0, xmmword ptr [0x103cec30] */ uint32_t A = 0x103cec30u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* psubd xmm3, xmm0 */ pnx_xmm[3] = sse2_psubd(pnx_xmm[3], pnx_xmm[0]); }
    { /* paddd xmm7, xmm0 */ pnx_xmm[7] = sse2_paddd(pnx_xmm[7], pnx_xmm[0]); }
    { /* pand xmm3, xmmword ptr [0x103cec20] */ uint32_t A = 0x103cec20u; pnx_xmm[3] = sse2_pand(pnx_xmm[3], pnx_ld128(A)); }
    { /* pand xmm7, xmmword ptr [0x103cec20] */ uint32_t A = 0x103cec20u; pnx_xmm[7] = sse2_pand(pnx_xmm[7], pnx_ld128(A)); }
    { /* pslld xmm3, 0x1e */ pnx_xmm[3] = sse2_pslld(pnx_xmm[3], (uint64_t)0x1Eu); }
    { /* pslld xmm7, 0x1e */ pnx_xmm[7] = sse2_pslld(pnx_xmm[7], (uint64_t)0x1Eu); }
    { /* pxor xmm3, xmm1 */ pnx_xmm[3] = sse2_pxor(pnx_xmm[3], pnx_xmm[1]); }
    { /* pslld xmm0, 0x1e */ pnx_xmm[0] = sse2_pslld(pnx_xmm[0], (uint64_t)0x1Eu); }
    { /* pxor xmm1, xmm1 */ pnx_xmm[1] = sse2_pxor(pnx_xmm[1], pnx_xmm[1]); }
    { /* cmpneqps xmm0, xmm1 */ pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_xmm[1], 4); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* mulps xmm6, xmm4 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103cec10] */ uint32_t A = 0x103cec10u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* addps xmm6, xmmword ptr [0x103cec00] */ uint32_t A = 0x103cec00u; pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* mulps xmm6, xmm4 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103cebf0] */ uint32_t A = 0x103cebf0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* addps xmm6, xmmword ptr [0x103cebe0] */ uint32_t A = 0x103cebe0u; pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* mulps xmm6, xmm4 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103cebd0] */ uint32_t A = 0x103cebd0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* addps xmm6, xmmword ptr [0x103cebc0] */ uint32_t A = 0x103cebc0u; pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_ld128(A)); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* mulps xmm6, xmm4 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[4]); }
    { /* addps xmm6, xmmword ptr [0x103cebb0] */ uint32_t A = 0x103cebb0u; pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_ld128(A)); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* andnps xmm1, xmm5 */ pnx_xmm[1] = sse_andnps(pnx_xmm[1], pnx_xmm[5]); }
    { /* andps xmm2, xmm6 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[6]); }
    { /* orps xmm1, xmm2 */ pnx_xmm[1] = sse_orps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* andps xmm0, xmm5 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[5]); }
    { /* andnps xmm2, xmm6 */ pnx_xmm[2] = sse_andnps(pnx_xmm[2], pnx_xmm[6]); }
    { /* orps xmm0, xmm2 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[2]); }
    { /* xorps xmm0, xmm7 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[7]); }
    { /* xorps xmm1, xmm3 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmmword ptr [eax], xmm1 */ uint32_t A = arg2; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = arg3; pnx_st128(A, pnx_xmm[0]); }
    return;
}
