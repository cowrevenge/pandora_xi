/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f210_1006f210.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f210(struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edi, uint32_t esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
{ /* prefetchnta byte ptr [ecx + 0x10] */  }
    { /* prefetchnta byte ptr [esi + 0x20] */  }
    { /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = arg2; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esi] */ uint32_t A = arg3; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm6, xmm1 */ pnx_xmm[6] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* prefetchnta byte ptr [esi + 0x30] */  }
    { /* movaps xmm1, xmmword ptr [esi + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 4], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmmword ptr [esi + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 8], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmmword ptr [esi + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0xc], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaacu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* prefetchnta byte ptr [ecx + 0x20] */  }
    { /* movaps xmm7, xmmword ptr [ecx + 0x10] */ uint32_t A = arg2 + 0x10u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm1, xmm6 */ pnx_xmm[1] = pnx_xmm[6]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x10], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm5 */ pnx_xmm[1] = pnx_xmm[5]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x14], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm4 */ pnx_xmm[1] = pnx_xmm[4]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x18], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x1c], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xabcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* prefetchnta byte ptr [ecx + 0x30] */  }
    { /* movaps xmm7, xmmword ptr [ecx + 0x20] */ uint32_t A = arg2 + 0x20u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmm1, xmm6 */ pnx_xmm[1] = pnx_xmm[6]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x20], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm5 */ pnx_xmm[1] = pnx_xmm[5]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x24], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm4 */ pnx_xmm[1] = pnx_xmm[4]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x28], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0xff */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 255); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [edi + 0x2c], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaccu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm7, xmmword ptr [ecx + 0x30] */ uint32_t A = arg2 + 0x30u; pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm6, xmm7 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[7]); }
    { /* movaps xmm0, xmm6 */ pnx_xmm[0] = pnx_xmm[6]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm6 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[6]); }
    { /* movhlps xmm2, xmm6 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[6]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm6, xmm6, 0xff */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 255); }
    { /* addss xmm0, xmm6 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[6]); }
    { /* movss dword ptr [edi + 0x30], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* mulps xmm5, xmm7 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[7]); }
    { /* movaps xmm0, xmm5 */ pnx_xmm[0] = pnx_xmm[5]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm5 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[5]); }
    { /* movhlps xmm2, xmm5 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[5]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm5, xmm5, 0xff */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 255); }
    { /* addss xmm0, xmm5 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[5]); }
    { /* movss dword ptr [edi + 0x34], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* mulps xmm4, xmm7 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[7]); }
    { /* movaps xmm0, xmm4 */ pnx_xmm[0] = pnx_xmm[4]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm4 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[4]); }
    { /* movhlps xmm2, xmm4 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[4]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm4, xmm4, 0xff */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 255); }
    { /* addss xmm0, xmm4 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[4]); }
    { /* movss dword ptr [edi + 0x38], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* mulps xmm3, xmm7 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[7]); }
    { /* movaps xmm0, xmm3 */ pnx_xmm[0] = pnx_xmm[3]; }
    { /* shufps xmm0, xmm0, 0x55 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 85); }
    { /* addss xmm0, xmm3 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[3]); }
    { /* movhlps xmm2, xmm3 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[3]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* shufps xmm3, xmm3, 0xff */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 255); }
    { /* addss xmm0, xmm3 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[3]); }
    { /* movss dword ptr [edi + 0x3c], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xadcu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmmword ptr [edi + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xab0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edi] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xaa0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [edi + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xac0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [edi + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0xad0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esi], xmm0 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [esi + 0x10], xmm1 */ uint32_t A = arg1 + 0x10u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [esi + 0x20], xmm2 */ uint32_t A = arg1 + 0x20u; pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmmword ptr [esi + 0x30], xmm3 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[3]); }
    return arg1;
    return 0u;
}
