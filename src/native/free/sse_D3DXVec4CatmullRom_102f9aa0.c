/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f9aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXVec4CatmullRom_102f9aa0.h"
#include "pnx_simd.h"

uint32_t sse_D3DXVec4CatmullRom(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t *out_edx)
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
    { /* mulps xmm0, xmmword ptr [0x103ce4c0] */ uint32_t A = 0x103ce4c0u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm1, xmmword ptr [0x103ce4b0] */ uint32_t A = 0x103ce4b0u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* addps xmm0, xmmword ptr [0x103ce4a0] */ uint32_t A = 0x103ce4a0u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm2, xmmword ptr [0x103ce490] */ uint32_t A = 0x103ce490u; pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* xorps xmm4, xmm4 */ pnx_xmm[4] = sse_xorps(pnx_xmm[4], pnx_xmm[4]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm0, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[0], 85); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm2, xmm0, 0xaa */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[0], 170); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* shufps xmm3, xmm0, 0xff */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[0], 255); }
    { /* xorps xmm5, xmm5 */ pnx_xmm[5] = sse_xorps(pnx_xmm[5], pnx_xmm[5]); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* movups xmm4, xmmword ptr [eax] */ uint32_t A = arg2; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* xorps xmm6, xmm6 */ pnx_xmm[6] = sse_xorps(pnx_xmm[6], pnx_xmm[6]); }
    { /* movups xmm5, xmmword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* xorps xmm7, xmm7 */ pnx_xmm[7] = sse_xorps(pnx_xmm[7], pnx_xmm[7]); }
    { /* movups xmm6, xmmword ptr [edx] */ uint32_t A = arg4; pnx_xmm[6] = pnx_ld128(A); }
    { /* addps xmm4, xmm5 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[5]); }
    { /* mulps xmm6, xmm2 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[2]); }
    { /* addps xmm4, xmm6 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[6]); }
    { /* movups xmm7, xmmword ptr [eax] */ uint32_t A = arg5; pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm7, xmm3 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[3]); }
    { /* addps xmm4, xmm7 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[7]); }
    { /* movups xmmword ptr [ecx], xmm4 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[4]); }
    *out_edx = arg4;
    return arg1;
    return 0u;
}
