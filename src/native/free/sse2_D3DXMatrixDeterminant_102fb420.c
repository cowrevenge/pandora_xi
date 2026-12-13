/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixDeterminant_102fb420.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixDeterminant(uint32_t arg1, uint32_t eax, uint32_t in_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    if ((arg1 & 0xfu) != 0u)
    {
        { /* movlps xmm1, qword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_xmm[1].q[0] = pnx_ld64(A); }
        { /* movlps xmm7, qword ptr [eax] */ uint32_t A = arg1; pnx_xmm[7].q[0] = pnx_ld64(A); }
        { /* movhps xmm1, qword ptr [eax + 0x18] */ uint32_t A = arg1 + 0x18u; pnx_xmm[1].q[1] = pnx_ld64(A); }
        { /* movhps xmm7, qword ptr [eax + 8] */ uint32_t A = arg1 + 8u; pnx_xmm[7].q[1] = pnx_ld64(A); }
        { /* movlps xmm2, qword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_xmm[2].q[0] = pnx_ld64(A); }
        { /* movlps xmm0, qword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_xmm[0].q[0] = pnx_ld64(A); }
        { /* movhps xmm2, qword ptr [eax + 0x28] */ uint32_t A = arg1 + 0x28u; pnx_xmm[2].q[1] = pnx_ld64(A); }
        { /* movhps xmm0, qword ptr [eax + 0x38] */ uint32_t A = arg1 + 0x38u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    }
    else
    {
        { /* movaps xmm7, xmmword ptr [eax] */ uint32_t A = arg1; pnx_xmm[7] = pnx_ld128(A); }
        { /* movaps xmm1, xmmword ptr [eax + 0x10] */ uint32_t A = arg1 + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
        { /* movaps xmm2, xmmword ptr [eax + 0x20] */ uint32_t A = arg1 + 0x20u; pnx_xmm[2] = pnx_ld128(A); }
        { /* movaps xmm0, xmmword ptr [eax + 0x30] */ uint32_t A = arg1 + 0x30u; pnx_xmm[0] = pnx_ld128(A); }
    }
    { /* shufps xmm2, xmm2, 0x39 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 57); }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x39 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 57); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm0, xmm2 */ pnx_xmm[0] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0x4e */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 78); }
    { /* subps xmm2, xmm0 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0x39 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 57); }
    { /* movaps xmm5, xmm4 */ pnx_xmm[5] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* movaps xmm6, xmm3 */ pnx_xmm[6] = pnx_xmm[3]; }
    { /* shufps xmm3, xmm3, 0x4e */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 78); }
    { /* shufps xmm6, xmm6, 0x39 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 57); }
    { /* subps xmm4, xmm3 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[3]); }
    { /* subps xmm5, xmm6 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[6]); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* mulps xmm0, xmm7 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[7]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 1 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 1); }
    { /* subss xmm0, xmm1 */ pnx_xmm[0] = sse_subss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [esp], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-64)));
    return arg1;
    return 0u;
}
