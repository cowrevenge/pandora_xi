/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f7d0_1006f7d0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f7d0(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm0, xmmword ptr [ebx] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [edx] */ uint32_t A = arg4; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    *out_edx = arg4;
    return arg1;
}
