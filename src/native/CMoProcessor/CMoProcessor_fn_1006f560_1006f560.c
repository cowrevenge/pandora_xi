/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f560_1006f560.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f560(uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm0, xmm7 */ pnx_xmm[0] = pnx_xmm[7]; }
    { /* unpcklps xmm7, xmm6 */ pnx_xmm[7] = sse_unpcklps(pnx_xmm[7], pnx_xmm[6]); }
    { /* movlps qword ptr [edx], xmm7 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[7].q[0])); }
    { /* movhps qword ptr [edx + 0x10], xmm7 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[7].q[1])); }
    { /* unpckhps xmm0, xmm6 */ pnx_xmm[0] = sse_unpckhps(pnx_xmm[0], pnx_xmm[6]); }
    { /* movlps qword ptr [edx + 0x20], xmm0 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movhps qword ptr [edx + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[1])); }
    { /* movaps xmm0, xmm5 */ pnx_xmm[0] = pnx_xmm[5]; }
    { /* unpcklps xmm5, xmm4 */ pnx_xmm[5] = sse_unpcklps(pnx_xmm[5], pnx_xmm[4]); }
    { /* unpckhps xmm0, xmm4 */ pnx_xmm[0] = sse_unpckhps(pnx_xmm[0], pnx_xmm[4]); }
    { /* movlps qword ptr [edx + 8], xmm5 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[5].q[0])); }
    { /* movhps qword ptr [edx + 0x18], xmm5 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[5].q[1])); }
    { /* movlps qword ptr [edx + 0x28], xmm0 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movhps qword ptr [edx + 0x38], xmm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[1])); }
    *out_edx = arg1;
    return in_eax;
}
