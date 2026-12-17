/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070050_10070050.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_10070050(struct CMoProcessor *self, uint32_t edi, uint32_t esi, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (uint32_t)(uintptr_t)(self) + arg_0x4 * 0x40u + 0x10u;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    t3 = arg_0x4;
    { /* movaps xmm0, xmmword ptr [esi] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x810u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esi + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x820u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmmword ptr [edi], xmm0 */ uint32_t A = t3; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm2, xmmword ptr [esi + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x830u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmmword ptr [edi + 0x10], xmm1 */ uint32_t A = t3 + 0x10u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm3, xmmword ptr [esi + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(self) + 0x840u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmmword ptr [edi + 0x20], xmm2 */ uint32_t A = t3 + 0x20u; pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmmword ptr [edi + 0x30], xmm3 */ uint32_t A = t3 + 0x30u; pnx_st128(A, pnx_xmm[3]); }
    *out_edx = t2 << 6u;
    return t1;
    return 0u;
}
