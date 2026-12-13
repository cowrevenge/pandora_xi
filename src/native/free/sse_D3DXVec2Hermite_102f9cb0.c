/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f9cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXVec2Hermite_102f9cb0.h"
#include "pnx_simd.h"

uint32_t sse_D3DXVec2Hermite(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movss xmm0, dword ptr [ebp + 0x1c] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, xmm0 */ pnx_xmm[1].d[0] = pnx_xmm[0].d[0]; }
    { /* mulss xmm1, xmm0 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[0]); }
    { /* movss xmm2, xmm0 */ pnx_xmm[2].d[0] = pnx_xmm[0].d[0]; }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* mulss xmm2, xmm1 */ pnx_xmm[2] = sse_mulss(pnx_xmm[2], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm0, xmmword ptr [0x103ce500] */ uint32_t A = 0x103ce500u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm1, xmmword ptr [0x103ce4f0] */ uint32_t A = 0x103ce4f0u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addss xmm0, dword ptr [0x103ce4e0] */ uint32_t A = 0x103ce4e0u; pnx_xmm[0] = sse_addss(pnx_xmm[0], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* mulps xmm2, xmmword ptr [0x103ce4d0] */ uint32_t A = 0x103ce4d0u; pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm2, xmm0, 0xfa */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[0], 250); }
    { /* shufps xmm0, xmm0, 0x50 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 80); }
    { /* movlps xmm4, qword ptr [eax] */ uint32_t A = arg2; pnx_xmm[4].q[0] = pnx_ld64(A); }
    { /* movhps xmm4, qword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[4].q[1] = pnx_ld64(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movlps xmm6, qword ptr [edx] */ uint32_t A = arg4; pnx_xmm[6].q[0] = pnx_ld64(A); }
    { /* movhps xmm6, qword ptr [eax] */ uint32_t A = arg5; pnx_xmm[6].q[1] = pnx_ld64(A); }
    { /* mulps xmm6, xmm2 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[2]); }
    { /* addps xmm4, xmm6 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[6]); }
    { /* movhlps xmm3, xmm4 */ pnx_xmm[3] = sse_movhlps(pnx_xmm[3], pnx_xmm[4]); }
    { /* addps xmm4, xmm3 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movlps qword ptr [ecx], xmm4 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[0])); }
    *out_edx = arg4;
    return arg1;
    return 0u;
}
