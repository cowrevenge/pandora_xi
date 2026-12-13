/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f8b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXVec2TransformCoord_102f8b50.h"
#include "pnx_simd.h"

uint32_t sse_D3DXVec2TransformCoord(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movups xmm3, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[3] = pnx_ld128(A); }
    { /* movss xmm2, dword ptr [eax] */ uint32_t A = arg2; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* movups xmm4, xmmword ptr [ecx + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm2, xmm3 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movss xmm1, dword ptr [eax + 4] */ uint32_t A = arg2 + 4u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* movups xmm3, xmmword ptr [ecx + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm1, xmm4 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[4]); }
    { /* addps xmm2, xmm3 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[3]); }
    { /* addps xmm2, xmm1 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[1]); }
    { /* rcpps xmm0, xmm2 */ pnx_xmm[0] = sse_rcpps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* addps xmm0, xmm0 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[0]); }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movlps qword ptr [eax], xmm2 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[2].q[0])); }
    return arg1;
    return 0u;
}
