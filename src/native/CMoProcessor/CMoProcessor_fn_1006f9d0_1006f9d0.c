/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f9d0_1006f9d0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f9d0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm4, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = arg3; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [edx + 4] */ uint32_t A = arg3 + 4u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [edx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm7 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[7]); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg1;
    return arg1;
    return 0u;
}
