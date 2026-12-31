/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixMultiplyTranspose_102fb100.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixMultiplyTranspose(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movss xmm4, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[4] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm4, xmm4, 0 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 0); }
    { /* movlps xmm3, qword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[3].q[0] = pnx_ld64(A); }
    { /* movhps xmm3, qword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[3].q[1] = pnx_ld64(A); }
    { /* mulps xmm4, xmm3 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movss xmm5, dword ptr [edx + 4] */ uint32_t A = arg2 + 4u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* movlps xmm2, qword ptr [ecx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[2].q[0] = pnx_ld64(A); }
    { /* movhps xmm2, qword ptr [ecx + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* addps xmm4, xmm5 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* movlps xmm1, qword ptr [ecx + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movhps xmm1, qword ptr [ecx + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* addps xmm4, xmm5 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0xc] */ uint32_t A = arg2 + 0xcu; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* movlps xmm0, qword ptr [ecx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movhps xmm0, qword ptr [ecx + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* addps xmm4, xmm5 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm5, xmm3 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[3]); }
    { /* movss xmm6, dword ptr [edx + 0x14] */ uint32_t A = arg2 + 0x14u; pnx_xmm[6] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm6, xmm6, 0 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 0); }
    { /* mulps xmm6, xmm2 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[2]); }
    { /* addps xmm5, xmm6 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[6]); }
    { /* movss xmm6, dword ptr [edx + 0x18] */ uint32_t A = arg2 + 0x18u; pnx_xmm[6] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm6, xmm6, 0 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 0); }
    { /* mulps xmm6, xmm1 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[1]); }
    { /* addps xmm5, xmm6 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[6]); }
    { /* movss xmm6, dword ptr [edx + 0x1c] */ uint32_t A = arg2 + 0x1cu; pnx_xmm[6] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm6, xmm6, 0 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 0); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* addps xmm5, xmm6 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[6]); }
    { /* movss xmm6, dword ptr [edx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[6] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm6, xmm6, 0 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 0); }
    { /* movaps xmm7, xmm4 */ pnx_xmm[7] = pnx_xmm[4]; }
    { /* unpcklps xmm4, xmm5 */ pnx_xmm[4] = sse_unpcklps(pnx_xmm[4], pnx_xmm[5]); }
    { /* mulps xmm6, xmm3 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[3]); }
    { /* unpckhps xmm7, xmm5 */ pnx_xmm[7] = sse_unpckhps(pnx_xmm[7], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0x24] */ uint32_t A = arg2 + 0x24u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* addps xmm6, xmm5 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0x28] */ uint32_t A = arg2 + 0x28u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* addps xmm6, xmm5 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0x2c] */ uint32_t A = arg2 + 0x2cu; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* addps xmm6, xmm5 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [edx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm5, xmm3 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[3]); }
    { /* movss xmm3, dword ptr [edx + 0x34] */ uint32_t A = arg2 + 0x34u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* addps xmm5, xmm3 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[3]); }
    { /* movss xmm2, dword ptr [edx + 0x38] */ uint32_t A = arg2 + 0x38u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movss xmm1, dword ptr [edx + 0x3c] */ uint32_t A = arg2 + 0x3cu; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movlps qword ptr [ecx], xmm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[0])); }
    { /* addps xmm5, xmm2 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* addps xmm5, xmm1 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[1]); }
    { /* movhps qword ptr [ecx + 0x10], xmm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[1])); }
    { /* movlps qword ptr [ecx + 0x20], xmm7 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[7].q[0])); }
    { /* movhps qword ptr [ecx + 0x30], xmm7 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[7].q[1])); }
    { /* movaps xmm0, xmm6 */ pnx_xmm[0] = pnx_xmm[6]; }
    { /* unpcklps xmm6, xmm5 */ pnx_xmm[6] = sse_unpcklps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movlps qword ptr [ecx + 8], xmm6 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[6].q[0])); }
    { /* movhps qword ptr [ecx + 0x18], xmm6 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[6].q[1])); }
    { /* unpckhps xmm0, xmm5 */ pnx_xmm[0] = sse_unpckhps(pnx_xmm[0], pnx_xmm[5]); }
    { /* movlps qword ptr [ecx + 0x28], xmm0 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* movhps qword ptr [ecx + 0x38], xmm0 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[1])); }
    *out_edx = arg2;
    return arg1;
}
