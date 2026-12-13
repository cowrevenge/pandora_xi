/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f8e0_1006f8e0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f8e0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edi, uint32_t esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm4, xmmword ptr [esi] */ uint32_t A = arg2; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [esi + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [esi + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [esi + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movss xmm0, dword ptr [edi] */ uint32_t A = arg3; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [edi + 4] */ uint32_t A = arg3 + 4u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [edi + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [edi + 0xc] */ uint32_t A = arg3 + 0xcu; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* mulps xmm2, xmm6 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movss dword ptr [edi], xmm0 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 0xe5 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 229); }
    { /* movss dword ptr [edi + 4], xmm0 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 0xea */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 234); }
    { /* movss dword ptr [edi + 8], xmm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 0xeb */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 235); }
    { /* movss dword ptr [edi + 0xc], xmm0 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    return arg1;
    return 0u;
}
