/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f9e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXPlaneIntersectLine_102f9e50.h"
#include "pnx_simd.h"

uint32_t sse_D3DXPlaneIntersectLine(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    { /* movups xmm0, xmmword ptr [eax] */ uint32_t A = arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movss xmm1, dword ptr [ecx + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movhps xmm1, qword ptr [ecx] */ uint32_t A = arg3; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movss xmm2, dword ptr [edx + 8] */ uint32_t A = arg4 + 8u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* shufps xmm4, xmm4, 0xff */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 255); }
    { /* movhps xmm2, qword ptr [edx] */ uint32_t A = arg4; pnx_xmm[2].q[1] = pnx_ld64(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movhlps xmm5, xmm3 */ pnx_xmm[5] = sse_movhlps(pnx_xmm[5], pnx_xmm[3]); }
    { /* movhlps xmm6, xmm0 */ pnx_xmm[6] = sse_movhlps(pnx_xmm[6], pnx_xmm[0]); }
    { /* addps xmm3, xmm5 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[5]); }
    { /* addps xmm0, xmm6 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[6]); }
    { /* shufps xmm5, xmm3, 0x55 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[3], 85); }
    { /* shufps xmm6, xmm0, 0x55 */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[0], 85); }
    { /* addss xmm3, xmm5 */ pnx_xmm[3] = sse_addss(pnx_xmm[3], pnx_xmm[5]); }
    { /* addss xmm0, xmm6 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[6]); }
    { /* movss xmm5, xmm3 */ pnx_xmm[5].d[0] = pnx_xmm[3].d[0]; }
    { /* subss xmm5, xmm0 */ pnx_xmm[5] = sse_subss(pnx_xmm[5], pnx_xmm[0]); }
    { /* addss xmm3, xmm4 */ pnx_xmm[3] = sse_addss(pnx_xmm[3], pnx_xmm[4]); }
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)) < 4u;
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 8u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)) ^ 4u) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))) >> 0x1fu;
    { /* comiss xmm5, dword ptr [0x109b2660] */ uint32_t A = 0x109b2660u; { const float x = pnx_xmm[5].f[0], y = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0).f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (zf)
    {
        loc_8 = 0u;
    }
    else
    {
        { /* rcpss xmm0, xmm5 */ pnx_xmm[0] = sse_rcpss(pnx_xmm[0], pnx_xmm[5]); }
        { /* movss xmm6, xmm0 */ pnx_xmm[6].d[0] = pnx_xmm[0].d[0]; }
        { /* addss xmm6, xmm6 */ pnx_xmm[6] = sse_addss(pnx_xmm[6], pnx_xmm[6]); }
        { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
        { /* mulss xmm5, xmm0 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[0]); }
        { /* subss xmm6, xmm5 */ pnx_xmm[6] = sse_subss(pnx_xmm[6], pnx_xmm[5]); }
        { /* mulss xmm3, xmm6 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[6]); }
        { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
        { /* subps xmm2, xmm1 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[1]); }
        { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
        { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
        { /* movhps qword ptr [eax], xmm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[1])); }
        { /* movss dword ptr [eax + 8], xmm1 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
        loc_8 = arg1;
    }
    *out_edx = arg4;
    return loc_8;
    return 0u;
}
