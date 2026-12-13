/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10309370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TAG_unlisted_routine_10309370.h"
#include "pnx_simd.h"

uint32_t TAG_unlisted_routine(uint32_t edx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;

    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm6, xmm0 */ pnx_xmm[6] = pnx_xmm[0]; }
    { /* andps xmm0, xmmword ptr [0x103ce980] */ uint32_t A = 0x103ce980u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* andps xmm1, xmmword ptr [0x103ce970] */ uint32_t A = 0x103ce970u; pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* mulps xmm0, xmmword ptr [0x103ce960] */ uint32_t A = 0x103ce960u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm4, xmmword ptr [0x103ce950] */ uint32_t A = 0x103ce950u; pnx_xmm[4] = pnx_ld128(A); }
    { /* addps xmm0, xmmword ptr [0x103ce940] */ uint32_t A = 0x103ce940u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* subps xmm0, xmmword ptr [0x103ce940] */ uint32_t A = 0x103ce940u; pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* shufps xmm4, xmm4, 0x39 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 57); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* movaps xmm4, xmm2 */ pnx_xmm[4] = pnx_xmm[2]; }
    { /* mulps xmm4, xmm4 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[4]); }
    { /* andps xmm3, xmmword ptr [0x103ce930] */ uint32_t A = 0x103ce930u; pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* movaps xmm0, xmm3 */ pnx_xmm[0] = pnx_xmm[3]; }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* andps xmm0, xmmword ptr [0x103ce920] */ uint32_t A = 0x103ce920u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmmword ptr [edx], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [edx + 0x10], xmm3 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmmword ptr [edx + 0x20], xmm7 */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x20u; pnx_st128(A, pnx_xmm[7]); }
    t1 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (16)) - xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u) + (0)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (16), (uint32_t)(t1));
    t2 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (20)) - xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (4)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (20), (uint32_t)(t2));
    t3 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (24)) - xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (8)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (24), (uint32_t)(t3));
    t4 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (28)) - xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (12)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (28), (uint32_t)(t4));
    t5 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u) + (0)) + xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (32)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (32), (uint32_t)(t5));
    t6 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (36)) + xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (4)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (36), (uint32_t)(t6));
    t7 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (40)) + xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (8)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (40), (uint32_t)(t7));
    t8 = (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (12)) + xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (44)) & (XI_GLOBAL(uint32_t, 0x103ce910u))) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (44), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u) + (0)) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u) + (0), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (4)) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (4), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (8)) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (8), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (12)) << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u)) + (12), (uint32_t)(t12));
    { /* movaps xmm3, xmmword ptr [edx + 0x10] */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x10u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [edx + 0x20] */ uint32_t A = ((uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u) + 0x20u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)) & 0xfffffff0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* xorps xmm3, xmm1 */ pnx_xmm[3] = sse_xorps(pnx_xmm[3], pnx_xmm[1]); }
    { /* xorps xmm1, xmm1 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[1]); }
    { /* cmpneqps xmm0, xmm1 */ pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_xmm[1], 4); }
    { /* movaps xmm5, xmmword ptr [0x103ce900] */ uint32_t A = 0x103ce900u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ce8f0] */ uint32_t A = 0x103ce8f0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ce8e0] */ uint32_t A = 0x103ce8e0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm5, xmmword ptr [0x103ce8d0] */ uint32_t A = 0x103ce8d0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* unpcklps xmm2, xmm4 */ pnx_xmm[2] = sse_unpcklps(pnx_xmm[2], pnx_xmm[4]); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* addps xmm5, xmmword ptr [0x103ce8c0] */ uint32_t A = 0x103ce8c0u; pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_ld128(A)); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* andps xmm0, xmm5 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[5]); }
    { /* andnps xmm2, xmm5 */ pnx_xmm[2] = sse_andnps(pnx_xmm[2], pnx_xmm[5]); }
    { /* shufps xmm2, xmm2, 0xb1 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 177); }
    { /* orps xmm0, xmm2 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[2]); }
    { /* unpcklps xmm7, xmm3 */ pnx_xmm[7] = sse_unpcklps(pnx_xmm[7], pnx_xmm[3]); }
    { /* xorps xmm0, xmm7 */ pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_xmm[7]); }
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)) & 0xfffffff0u;
    return t12;
    return 0u;
}
