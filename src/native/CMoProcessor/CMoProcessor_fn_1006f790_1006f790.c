/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f790_1006f790.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f790(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebx, uint32_t ecx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movaps xmm0, xmmword ptr [ebx] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    return arg1;
}
