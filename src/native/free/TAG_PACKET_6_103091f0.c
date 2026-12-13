/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103091f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TAG_PACKET_6_103091f0.h"
#include "pnx_simd.h"

void TAG_PACKET_6(uint32_t edx, uint32_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
;
    d1 = (XI_GLOBAL(uint32_t, 0x109fa3d0u));
    xi_stf64(XI_PTR(unsigned char *, in_ebp) + (-24), (uint64_t)(d1));
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm6, xmmword ptr [0x103ce8b0] */ uint32_t A = 0x103ce8b0u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [0x103ce8a0] */ uint32_t A = 0x103ce8a0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* andps xmm1, xmmword ptr [0x103ce890] */ uint32_t A = 0x103ce890u; pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm7, xmm1 */ pnx_xmm[7] = pnx_xmm[1]; }
    { /* movaps xmm4, xmmword ptr [0x103ce880] */ uint32_t A = 0x103ce880u; pnx_xmm[4] = pnx_ld128(A); }
    { /* cmpleps xmm7, xmmword ptr [0x103ce870] */ uint32_t A = 0x103ce870u; pnx_xmm[7] = sse_cmpps(pnx_xmm[7], pnx_ld128(A), 2); }
    { /* movaps xmm3, xmmword ptr [0x103ce860] */ uint32_t A = 0x103ce860u; pnx_xmm[3] = pnx_ld128(A); }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u;
    { /* movmskps eax, xmm7 */ eax = (uint32_t)(sse_movmskps(pnx_xmm[7])); }
    { /* movaps xmm2, xmmword ptr [0x103ce850] */ uint32_t A = 0x103ce850u; pnx_xmm[2] = pnx_ld128(A); }
    if (eax != 0xfu)
    {
        { /* movaps xmm7, xmmword ptr [0x103ce840] */ uint32_t A = 0x103ce840u; pnx_xmm[7] = pnx_ld128(A); }
        { /* mulps xmm7, xmm0 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[0]); }
        { /* cvtps2pi mm3, xmm7 */ pnx_mm[3] = sse_cvtps2pi(pnx_xmm[7]); }
        { /* movhlps xmm7, xmm7 */ pnx_xmm[7] = sse_movhlps(pnx_xmm[7], pnx_xmm[7]); }
        { /* cvtps2pi mm4, xmm7 */ pnx_mm[4] = sse_cvtps2pi(pnx_xmm[7]); }
        { /* movaps xmm7, xmm1 */ pnx_xmm[7] = pnx_xmm[1]; }
        { /* cmpleps xmm7, xmmword ptr [0x103ce830] */ uint32_t A = 0x103ce830u; pnx_xmm[7] = sse_cmpps(pnx_xmm[7], pnx_ld128(A), 2); }
        { /* movmskps eax, xmm7 */ eax = (uint32_t)(sse_movmskps(pnx_xmm[7])); }
        if (eax != 0xfu)
        {
            { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
            { /* movq qword ptr [edx + 0x20], mm0 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
            { /* movq qword ptr [edx + 0x28], mm1 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
            { /* pslld mm0, 0x1f */ pnx_mm[0] = mmx_pslld(pnx_mm[0], (uint64_t)0x1Fu); }
            { /* pslld mm1, 0x1f */ pnx_mm[1] = mmx_pslld(pnx_mm[1], (uint64_t)0x1Fu); }
            { /* movq qword ptr [edx + 0x10], mm0 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [edx + 0x18], mm1 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
            { /* emms  */  }
            d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u) + (0)) - xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (32)) * xi_ldf64(XI_PTR(unsigned char *, in_ebp) + (-24))));
            d3 = xi_ldf64(XI_PTR(unsigned char *, in_ebp) + (-24));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (48), (uint32_t)((float)d2));
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (4)) - xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (36)) * d3));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (52), (uint32_t)((float)d4));
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (8)) - xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (40)) * d3));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (56), (uint32_t)((float)d5));
            d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (12)) - xi_fr(pnx_fcw, d3 * (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (44))));
            { /* movaps xmm7, xmmword ptr [edx + 0x10] */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; pnx_xmm[7] = pnx_ld128(A); }
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (60), (uint32_t)((float)d6));
            { /* movaps xmm0, xmmword ptr [edx + 0x30] */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x30u; pnx_xmm[0] = pnx_ld128(A); }
        }
        else
        {
            { /* movq mm1, mm4 */ pnx_mm[1] = pnx_mm[4]; }
            { /* cvtpi2ps xmm1, mm1 */ pnx_xmm[1] = sse_cvtpi2ps(pnx_xmm[1], pnx_mm[1]); }
            { /* movaps xmm7, xmmword ptr [0x103ce820] */ uint32_t A = 0x103ce820u; pnx_xmm[7] = pnx_ld128(A); }
            { /* movlhps xmm1, xmm1 */ pnx_xmm[1] = sse_movlhps(pnx_xmm[1], pnx_xmm[1]); }
            { /* movq mm0, mm3 */ pnx_mm[0] = pnx_mm[3]; }
            { /* cvtpi2ps xmm1, mm0 */ pnx_xmm[1] = sse_cvtpi2ps(pnx_xmm[1], pnx_mm[0]); }
            { /* pslld mm0, 0x1f */ pnx_mm[0] = mmx_pslld(pnx_mm[0], (uint64_t)0x1Fu); }
            { /* pslld mm1, 0x1f */ pnx_mm[1] = mmx_pslld(pnx_mm[1], (uint64_t)0x1Fu); }
            { /* movq qword ptr [edx + 0x10], mm0 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[0])); }
            { /* movq qword ptr [edx + 0x18], mm1 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_mm[1])); }
            { /* emms  */  }
            { /* mulps xmm7, xmm1 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[1]); }
            { /* subps xmm0, xmm7 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[7]); }
            { /* movaps xmm7, xmmword ptr [0x103ce810] */ uint32_t A = 0x103ce810u; pnx_xmm[7] = pnx_ld128(A); }
            { /* mulps xmm7, xmm1 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[1]); }
            { /* subps xmm0, xmm7 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[7]); }
            { /* mulps xmm1, xmmword ptr [0x103ce800] */ uint32_t A = 0x103ce800u; pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
            { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
            { /* movaps xmm7, xmmword ptr [edx + 0x10] */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; pnx_xmm[7] = pnx_ld128(A); }
        }
    }
    else
    {
        { /* xorps xmm7, xmm7 */ pnx_xmm[7] = sse_xorps(pnx_xmm[7], pnx_xmm[7]); }
    }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmm3 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[3]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmm4 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[4]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmm5 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm2, xmm6 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[6]); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* xorps xmm0, xmm7 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[7]); }
    return;
}
