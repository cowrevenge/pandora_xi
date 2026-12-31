/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixShadow_102fb5e0.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixShadow(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
unsigned af;
    unsigned cf;
    uint32_t eax;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    { /* movups xmm2, xmmword ptr [eax] */ uint32_t A = arg3; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [0x103ce6e0] */ uint32_t A = 0x103ce6e0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* xorps xmm0, xmm0 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[0]); }
    { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
    { /* xorps xmm1, xmm1 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[1]); }
    { /* mulps xmm3, xmm3 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[3]); }
    { /* movhlps xmm0, xmm3 */ pnx_xmm[0] = sse_movhlps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 1 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 1); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    { /* comiss xmm0, xmm4 */ { const float x = pnx_xmm[0].f[0], y = pnx_xmm[4].f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    if (zf != 1u)
    {
        if (!((XI_GLOBAL(uint8_t, 0x109f82d0u)) & 1u))
        {
            eax = (arg3 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109f82d0u));
            { /* movss xmm4, dword ptr [0x109fa220] */ uint32_t A = 0x109fa220u; pnx_xmm[4] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
            XI_GLOBAL(uint8_t, 0x109f82d0u) = (uint8_t)((uint8_t)(eax | 1u));
;
            { /* movaps xmmword ptr [0x109f82b0], xmm4 */ uint32_t A = 0x109f82b0u; pnx_st128(A, pnx_xmm[4]); }
            eax = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
        }
        else
        {
            eax = (arg3 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109f82d0u));
            { /* movaps xmm4, xmmword ptr [0x109f82b0] */ uint32_t A = 0x109f82b0u; pnx_xmm[4] = pnx_ld128(A); }
        }
        if ((eax & 2u) == 0u)
        {
            { /* movss xmm3, dword ptr [0x109fa224] */ uint32_t A = 0x109fa224u; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
            XI_GLOBAL(uint8_t, 0x109f82d0u) = (uint8_t)((uint8_t)(eax | 2u));
;
            { /* movaps xmmword ptr [0x109f82c0], xmm3 */ uint32_t A = 0x109f82c0u; pnx_st128(A, pnx_xmm[3]); }
        }
        else
        {
            { /* movaps xmm3, xmmword ptr [0x109f82c0] */ uint32_t A = 0x109f82c0u; pnx_xmm[3] = pnx_ld128(A); }
        }
        { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
        { /* rsqrtss xmm5, xmm5 */ pnx_xmm[5] = sse_rsqrtss(pnx_xmm[5], pnx_xmm[5]); }
        { /* mulss xmm0, xmm5 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[5]); }
        { /* mulss xmm4, xmm5 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[5]); }
        { /* mulss xmm0, xmm5 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[5]); }
        { /* subss xmm3, xmm0 */ pnx_xmm[3] = sse_subss(pnx_xmm[3], pnx_xmm[0]); }
        { /* mulss xmm4, xmm3 */ pnx_xmm[4] = sse_mulss(pnx_xmm[4], pnx_xmm[3]); }
        { /* shufps xmm4, xmm4, 0 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 0); }
        { /* movaps xmm0, xmm2 */ pnx_xmm[0] = pnx_xmm[2]; }
        { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    }
    { /* movups xmm2, xmmword ptr [edx] */ uint32_t A = arg2; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [0x103ce6b0] */ uint32_t A = 0x103ce6b0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [0x103ce6a0] */ uint32_t A = 0x103ce6a0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* xorps xmm4, xmm0 */ pnx_xmm[4] = sse_xorps(pnx_xmm[4], pnx_xmm[0]); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm5, xmmword ptr [0x103ce6c0] */ uint32_t A = 0x103ce6c0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movhlps xmm1, xmm0 */ pnx_xmm[1] = sse_movhlps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm6, xmmword ptr [0x103ce6d0] */ uint32_t A = 0x103ce6d0u; pnx_xmm[6] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm1, 1 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 1); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* andps xmm3, xmm0 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[0]); }
    { /* andps xmm5, xmm0 */ pnx_xmm[5] = sse_andps(pnx_xmm[5], pnx_xmm[0]); }
    { /* andps xmm6, xmm0 */ pnx_xmm[6] = sse_andps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm1, xmm4 */ pnx_xmm[1] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0x55 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 85); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* movaps xmm7, xmm0 */ pnx_xmm[7] = pnx_xmm[0]; }
    { /* movaps xmm0, xmm4 */ pnx_xmm[0] = pnx_xmm[4]; }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* shufps xmm3, xmm3, 0xaa */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 170); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* addps xmm1, xmm5 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[5]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* shufps xmm4, xmm4, 0xff */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 255); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* mulps xmm3, xmm2 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmm2, xmm4 */ pnx_xmm[2] = pnx_xmm[4]; }
    { /* addps xmm2, xmm6 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[6]); }
    { /* addss xmm3, xmm7 */ pnx_xmm[3] = sse_addss(pnx_xmm[3], pnx_xmm[7]); }
    if ((arg1 & 0xfu) != 0u)
    {
        { /* movlps qword ptr [eax], xmm3 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[0])); }
        { /* movhps qword ptr [eax + 8], xmm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[1])); }
        { /* movlps qword ptr [eax + 0x10], xmm0 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
        { /* movhps qword ptr [eax + 0x18], xmm0 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[1])); }
        { /* movlps qword ptr [eax + 0x20], xmm1 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
        { /* movhps qword ptr [eax + 0x28], xmm1 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[1])); }
        { /* movlps qword ptr [eax + 0x30], xmm2 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[2].q[0])); }
        { /* movhps qword ptr [eax + 0x38], xmm2 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[2].q[1])); }
    }
    else
    {
        { /* movaps xmmword ptr [eax], xmm3 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[3]); }
        { /* movaps xmmword ptr [eax + 0x10], xmm0 */ uint32_t A = arg1 + 0x10u; pnx_st128(A, pnx_xmm[0]); }
        { /* movaps xmmword ptr [eax + 0x20], xmm1 */ uint32_t A = arg1 + 0x20u; pnx_st128(A, pnx_xmm[1]); }
        { /* movaps xmmword ptr [eax + 0x30], xmm2 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[2]); }
    }
    *out_edx = arg2;
    return arg1;
}
