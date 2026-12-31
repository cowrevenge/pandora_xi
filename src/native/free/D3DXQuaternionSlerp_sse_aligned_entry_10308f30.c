/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10308f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXQuaternionSlerp_sse_aligned_entry_10308f30.h"
#include "pnx_simd.h"

uint32_t D3DXQuaternionSlerp_sse_aligned_entry(uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
uint32_t eax;

    { /* movaps xmm1, xmmword ptr [0x109fa2e0] */ uint32_t A = 0x109fa2e0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = arg1; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [0x109fa320] */ uint32_t A = 0x109fa320u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* andnps xmm4, xmm0 */ pnx_xmm[4] = sse_andnps(pnx_xmm[4], pnx_xmm[0]); }
    { /* andps xmm1, xmm0 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* cmpleps xmm3, xmm2 */ pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_xmm[2], 2); }
    eax = arg1;
    { /* movmskps eax, xmm3 */ eax = (uint32_t)(sse_movmskps(pnx_xmm[3])); }
    if (eax != 0xfu) goto L_10308fcc;
    { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movaps xmm2, xmmword ptr [0x109fa340] */ uint32_t A = 0x109fa340u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [0x109fa350] */ uint32_t A = 0x109fa350u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmmword ptr [0x109fa360] */ uint32_t A = 0x109fa360u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmmword ptr [0x109fa380] */ uint32_t A = 0x109fa380u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
    { /* addps xmm3, xmmword ptr [0x109fa370] */ uint32_t A = 0x109fa370u; pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_ld128(A)); }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* addps xmm1, xmmword ptr [0x109fa390] */ uint32_t A = 0x109fa390u; pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm1, xmm4 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[4]); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [0x109fa310] */ uint32_t A = 0x109fa310u; pnx_xmm[0] = pnx_ld128(A); }
    { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = arg2; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg2;
    return eax;
L_10308fcc: ;
    { /* cmpltps xmm0, xmmword ptr [0x109fa2f0] */ uint32_t A = 0x109fa2f0u; pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_ld128(A), 1); }
    if (eax != 0u) goto L_10309044;
    { /* movaps xmm3, xmmword ptr [0x109fa330] */ uint32_t A = 0x109fa330u; pnx_xmm[3] = pnx_ld128(A); }
    { /* subps xmm3, xmm1 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[1]); }
    { /* mulps xmm2, xmm3 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[3]); }
    { /* sqrtps xmm1, xmm2 */ pnx_xmm[1] = sse_sqrtps(pnx_xmm[1], pnx_xmm[2]); }
    { /* addps xmm1, xmm1 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movaps xmm3, xmmword ptr [0x109fa340] */ uint32_t A = 0x109fa340u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x109fa350] */ uint32_t A = 0x109fa350u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmm2 */ pnx_xmm[6] = pnx_xmm[2]; }
    { /* mulps xmm2, xmm2 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[2]); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* addps xmm3, xmmword ptr [0x109fa360] */ uint32_t A = 0x109fa360u; pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_ld128(A)); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* addps xmm3, xmmword ptr [0x109fa380] */ uint32_t A = 0x109fa380u; pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_ld128(A)); }
    { /* mulps xmm6, xmm3 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[3]); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* addps xmm5, xmmword ptr [0x109fa370] */ uint32_t A = 0x109fa370u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* addps xmm2, xmmword ptr [0x109fa390] */ uint32_t A = 0x109fa390u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm2, xmm6 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* orps xmm2, xmm4 */ pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_xmm[4]); }
    { /* andps xmm0, xmmword ptr [0x109fa300] */ uint32_t A = 0x109fa300u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = arg2; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg2;
    return eax;
L_10309044: ;
    { /* movaps xmm5, xmmword ptr [0x109fa330] */ uint32_t A = 0x109fa330u; pnx_xmm[5] = pnx_ld128(A); }
    { /* subps xmm5, xmm1 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[1]); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* sqrtps xmm2, xmm2 */ pnx_xmm[2] = sse_sqrtps(pnx_xmm[2], pnx_xmm[2]); }
    { /* andps xmm1, xmm3 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmm5, xmmword ptr [0x109fa340] */ uint32_t A = 0x109fa340u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmm3 */ pnx_xmm[6] = pnx_xmm[3]; }
    { /* andnps xmm3, xmm2 */ pnx_xmm[3] = sse_andnps(pnx_xmm[3], pnx_xmm[2]); }
    { /* orps xmm1, xmm3 */ pnx_xmm[1] = sse_orps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmm2, xmmword ptr [0x109fa350] */ uint32_t A = 0x109fa350u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movaps xmm7, xmm1 */ pnx_xmm[7] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* addps xmm5, xmmword ptr [0x109fa360] */ uint32_t A = 0x109fa360u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* addps xmm5, xmmword ptr [0x109fa380] */ uint32_t A = 0x109fa380u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm7, xmm5 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[5]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmmword ptr [0x109fa370] */ uint32_t A = 0x109fa370u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* addps xmm1, xmmword ptr [0x109fa390] */ uint32_t A = 0x109fa390u; pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm1, xmm7 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[7]); }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmm2, xmmword ptr [0x109fa310] */ uint32_t A = 0x109fa310u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm0, xmmword ptr [0x109fa300] */ uint32_t A = 0x109fa300u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* addps xmm1, xmm1 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[1]); }
    { /* orps xmm1, xmm4 */ pnx_xmm[1] = sse_orps(pnx_xmm[1], pnx_xmm[4]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* orps xmm3, xmm4 */ pnx_xmm[3] = sse_orps(pnx_xmm[3], pnx_xmm[4]); }
    { /* subps xmm2, xmm3 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[3]); }
    { /* andps xmm2, xmm6 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[6]); }
    { /* andnps xmm6, xmm0 */ pnx_xmm[6] = sse_andnps(pnx_xmm[6], pnx_xmm[0]); }
    { /* orps xmm2, xmm6 */ pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_xmm[6]); }
    { /* movaps xmmword ptr [edx], xmm2 */ uint32_t A = arg2; pnx_st128(A, pnx_xmm[2]); }
    *out_edx = arg2;
    return eax;
}
