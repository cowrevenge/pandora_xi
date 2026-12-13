/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f4d0_1006f4d0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f4d0(uint32_t arg1, uint32_t arg2, uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    { /* movss xmm1, dword ptr [esp + 0x14] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movups xmm2, xmmword ptr [edi] */ uint32_t A = arg1; pnx_xmm[2] = pnx_ld128(A); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movss dword ptr [edi], xmm0 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 9 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 9); }
    { /* movss dword ptr [edi + 4], xmm0 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* shufps xmm0, xmm0, 1 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 1); }
    { /* movss dword ptr [edi + 8], xmm0 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    return arg1;
    return 0u;
}
