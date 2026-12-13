/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXQuaternionNormalize_102fa460.h"
#include "pnx_simd.h"

uint32_t sse_D3DXQuaternionNormalize(uint32_t arg1, uint32_t arg2, uint32_t eax)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* movss xmm0, dword ptr [eax] */ uint32_t A = arg2; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [eax + 4] */ uint32_t A = arg2 + 4u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [eax + 0xc] */ uint32_t A = arg2 + 0xcu; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm4, xmm0 */ pnx_xmm[4].d[0] = pnx_xmm[0].d[0]; }
    { /* movss xmm5, xmm1 */ pnx_xmm[5].d[0] = pnx_xmm[1].d[0]; }
    { /* movss xmm6, xmm2 */ pnx_xmm[6].d[0] = pnx_xmm[2].d[0]; }
    { /* movss xmm7, xmm3 */ pnx_xmm[7].d[0] = pnx_xmm[3].d[0]; }
    { /* mulss xmm4, xmm0 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[0]); }
    { /* mulss xmm5, xmm1 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[1]); }
    { /* mulss xmm6, xmm2 */ pnx_xmm[6] = sse_mulss(pnx_xmm[6], pnx_xmm[2]); }
    { /* addss xmm4, xmm5 */ pnx_xmm[4] = sse_addss(pnx_xmm[4], pnx_xmm[5]); }
    { /* mulss xmm7, xmm3 */ pnx_xmm[7] = sse_mulss(pnx_xmm[7], pnx_xmm[3]); }
    { /* addss xmm6, xmm7 */ pnx_xmm[6] = sse_addss(pnx_xmm[6], pnx_xmm[7]); }
    { /* addss xmm4, xmm6 */ pnx_xmm[4] = sse_addss(pnx_xmm[4], pnx_xmm[6]); }
    { /* rsqrtss xmm5, xmm4 */ pnx_xmm[5] = sse_rsqrtss(pnx_xmm[5], pnx_xmm[4]); }
    { /* movss xmm6, xmm5 */ pnx_xmm[6].d[0] = pnx_xmm[5].d[0]; }
    { /* mulss xmm5, xmm5 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[5]); }
    { /* mulss xmm4, xmm5 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[5]); }
    { /* movss xmm5, dword ptr [0x103ce630] */ uint32_t A = 0x103ce630u; pnx_xmm[5] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* subss xmm5, xmm4 */ pnx_xmm[5] = sse_subss(pnx_xmm[5], pnx_xmm[4]); }
    { /* mulss xmm5, dword ptr [0x103ce620] */ uint32_t A = 0x103ce620u; pnx_xmm[5] = sse_mulss(pnx_xmm[5], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* mulss xmm5, xmm6 */ pnx_xmm[5] = sse_mulss(pnx_xmm[5], pnx_xmm[6]); }
    { /* mulss xmm0, xmm5 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[5]); }
    { /* mulss xmm1, xmm5 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[5]); }
    { /* movss dword ptr [eax], xmm0 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* mulss xmm2, xmm5 */ pnx_xmm[2] = sse_mulss(pnx_xmm[2], pnx_xmm[5]); }
    { /* movss dword ptr [eax + 4], xmm1 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    { /* mulss xmm3, xmm5 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[5]); }
    { /* movss dword ptr [eax + 8], xmm2 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[2].d[0])); }
    { /* movss dword ptr [eax + 0xc], xmm3 */ uint32_t A = arg1 + 0xcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[3].d[0])); }
    return arg1;
    return 0u;
}
