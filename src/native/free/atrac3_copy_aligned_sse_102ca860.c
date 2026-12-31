/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_copy_aligned_sse_102ca860.h"
#include "pnx_simd.h"

uint32_t atrac3_copy_aligned_sse(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = arg1;
    ecx = arg2 + 0x20u;
    edx = arg3;
L_102ca872: ;
    { /* movaps xmm0, xmmword ptr [ecx - 0x10] */ uint32_t A = ecx - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [ecx + 0x10] */ uint32_t A = ecx + 0x10u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [ecx - 0x20] */ uint32_t A = ecx - 0x20u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmmword ptr [eax], xmm3 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmmword ptr [eax - 0x30], xmm0 */ uint32_t A = eax + 0x10u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [eax - 0x20], xmm1 */ uint32_t A = eax + 0x20u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax - 0x10], xmm2 */ uint32_t A = eax + 0x30u; pnx_st128(A, pnx_xmm[2]); }
    if (edx != 0x40u)
    {
        eax = eax + 0x40u;
        ecx = ecx + 0x40u;
        edx = edx - 0x40u;
        goto L_102ca872;
    }
    eax = eax + 0x40u;
    edx = edx - 0x40u;
    *out_edx = edx;
    return eax;
}
