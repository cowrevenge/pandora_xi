/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb844.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixShadow_a_native_102fb844.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixShadow_a_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;
    switch (pnx_entry)
    {
    case 0x102fb861u: *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102fb861;
    default: break;
    }
E_102fb844:
E_102fb861:
    { /* movlps xmm0, qword ptr [edx] */ uint32_t A = arg2; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movhps xmm0, qword ptr [edx + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulps xmm0, xmm0 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movhlps xmm0, xmm0 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[0]); }
    { /* addps xmm2, xmm0 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[0]); }
    { /* mulps xmm1, xmmword ptr [0x103ce780] */ uint32_t A = 0x103ce780u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm0, xmm2 */ pnx_xmm[0] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0x55 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 85); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* rcpss xmm0, xmm0 */ pnx_xmm[0] = sse_rcpss(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* mulss xmm0, xmm2 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[2]); }
    { /* mulss xmm0, xmm3 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[3]); }
    { /* addss xmm3, xmm3 */ pnx_xmm[3] = sse_addss(pnx_xmm[3], pnx_xmm[3]); }
    { /* subss xmm3, xmm0 */ pnx_xmm[3] = sse_subss(pnx_xmm[3], pnx_xmm[0]); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[1]); }
    *out_edx = arg2;
    return arg1;
    return 0u;
}
