/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cbe30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_window_sse_102cbe30.h"
#include "pnx_simd.h"

void atrac3_enc_window_sse(uint32_t arg1, uint32_t arg2, uint32_t esi, uint32_t in_ebp, uint32_t in_esi, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    { /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = 0x10343ab0u; pnx_xmm[0] = pnx_ld128(A); }
    eax = arg1 + 0x20u;
    ecx = arg2;
    edx = 0x20u;
L_102cbe50: ;
    { /* movaps xmm1, xmmword ptr [eax + 0x10] */ uint32_t A = eax + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmm0 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm2, xmm1 */ pnx_xmm[2] = pnx_xmm[1]; }
    { /* movaps xmm1, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmm0 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm4, xmmword ptr [eax - 0x20] */ uint32_t A = eax - 0x20u; pnx_xmm[4] = pnx_ld128(A); }
    { /* maxps xmm1, xmm2 */ pnx_xmm[1] = sse_maxps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [esi] */ uint32_t A = eax + 0x30u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm2, xmm0 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* andps xmm4, xmm0 */ pnx_xmm[4] = sse_andps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movaps xmm2, xmmword ptr [esi] */ uint32_t A = eax + 0x20u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm2, xmm0 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[0]); }
    { /* maxps xmm2, xmm3 */ pnx_xmm[2] = sse_maxps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [esi] */ uint32_t A = eax - 0x10u; pnx_xmm[3] = pnx_ld128(A); }
    { /* andps xmm3, xmm0 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[0]); }
    { /* maxps xmm4, xmm3 */ pnx_xmm[4] = sse_maxps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* maxps xmm3, xmm1 */ pnx_xmm[3] = sse_maxps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* maxps xmm1, xmm2 */ pnx_xmm[1] = sse_maxps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [esi] */ uint32_t A = eax + 0x50u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm2, xmm0 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* movaps xmm2, xmmword ptr [esi] */ uint32_t A = eax + 0x40u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm2, xmm0 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[0]); }
    { /* maxps xmm2, xmm3 */ pnx_xmm[2] = sse_maxps(pnx_xmm[2], pnx_xmm[3]); }
    { /* maxps xmm1, xmm2 */ pnx_xmm[1] = sse_maxps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esi], xmm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-32)); pnx_st128(A, pnx_xmm[1]); }
    t1 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
    t2 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, ecx) + (128), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, ecx) + (256), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, ecx) + (384), (uint32_t)(t4));
    if (edx != 1u)
    {
        eax = eax + 0x80u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_102cbe50;
    }
    eax = eax + 0x80u;
    edx = edx - 1u;
    *out_edx = edx;
    return;
}
