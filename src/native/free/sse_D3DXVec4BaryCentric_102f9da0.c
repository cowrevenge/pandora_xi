/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f9da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXVec4BaryCentric_102f9da0.h"
#include "pnx_simd.h"

uint32_t sse_D3DXVec4BaryCentric(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t in_ebp)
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
    { /* movss xmm0, dword ptr [ebp + 0x18] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (20)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* movups xmm2, xmmword ptr [eax] */ uint32_t A = arg2; pnx_xmm[2] = pnx_ld128(A); }
    { /* movss xmm1, dword ptr [ebp + 0x1c] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (24)); pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movups xmm3, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[3] = pnx_ld128(A); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* subps xmm3, xmm2 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movups xmm4, xmmword ptr [eax] */ uint32_t A = arg4; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* subps xmm4, xmm2 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[2]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* mulps xmm4, xmm1 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[1]); }
    { /* addps xmm3, xmm4 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[4]); }
    { /* movups xmmword ptr [eax], xmm3 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[3]); }
    return arg1;
    return 0u;
}
