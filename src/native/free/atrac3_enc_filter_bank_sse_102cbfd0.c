/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cbfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_filter_bank_sse_102cbfd0.h"
#include "pnx_simd.h"

uint32_t atrac3_enc_filter_bank_sse(uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t al_m135c;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4988), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4992), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4964), (uint32_t)(arg2 + 0x2800u));
    esi = arg2 + 0x2800u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-4672));
    ecx = 0x8au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-4972), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4968), (uint32_t)(arg1 - arg2));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4144));
    edi = arg2;
    al_m135c = 0x100u;
L_102cc01d: ;
    { /* movups xmm0, xmmword ptr [ecx + edi] */ uint32_t A = arg1 + edi - arg2; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x120], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4704)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmmword ptr [ecx], xmm0 */ uint32_t A = eax + 0x18u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = 0x10343b70u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x40], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm1, xmmword ptr [ecx] */ uint32_t A = 0x10343b60u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [edx] */ uint32_t A = 0x10343b50u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x50], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x70], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmm3, xmmword ptr [ecx] */ uint32_t A = 0x10343b40u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [edx] */ uint32_t A = 0x10343b30u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x60], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm5, xmmword ptr [ecx] */ uint32_t A = 0x10343b20u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [edx] */ uint32_t A = 0x10343b10u; pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm5 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4768)); pnx_st128(A, pnx_xmm[5]); }
    { /* movaps xmmword ptr [esp + 0x100], xmm6 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4736)); pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = 0x10343b00u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4816)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [edx] */ uint32_t A = 0x10343af0u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4800)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [ecx] */ uint32_t A = 0x10343ae0u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x80], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4864)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [edx] */ uint32_t A = 0x10343ad0u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x90], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4848)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [edx] */ uint32_t A = 0x10343b80u; pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm7 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4832)); pnx_st128(A, pnx_xmm[7]); }
    { /* movaps xmm7, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm0, xmm7 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[7]); }
    { /* movaps xmmword ptr [esp + 0xf0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4752)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x110], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4720)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x20u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4816)); pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x30u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4784)); pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x40u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movaps xmm2, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4800)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x50u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x130], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4688)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x60u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm3, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4864)); pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x70u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm4 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x80u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x90u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [ecx] */ uint32_t A = eax - 0xa0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4848)); pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4832)); pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = eax + 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm7, xmm0 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm4 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[4]); }
    { /* addps xmm7, xmm3 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[3]); }
    { /* addps xmm7, xmm2 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[2]); }
    { /* addps xmm7, xmm1 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4720)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm7, xmm6 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[6]); }
    { /* addps xmm7, xmm5 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[5]); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4688)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4784)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm7, xmm0 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movaps xmm0, xmm7 */ pnx_xmm[0] = pnx_xmm[7]; }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xf0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4752)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax + 8u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 8u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x50], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x18u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x70], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x28u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x60], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x38u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x48u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4768)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x58u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4736)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x68u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4816)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm3 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x78u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4800)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x88u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4864)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm5 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[5]); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* movups xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x98u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmm0 */ pnx_xmm[6] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4848)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm6 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[6]); }
    { /* movaps xmm6, xmm0 */ pnx_xmm[6] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4832)); pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x120] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4704)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm0, xmm6 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[6]); }
    { /* addps xmm0, xmm5 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[5]); }
    { /* addps xmm0, xmm4 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* unpckhps xmm0, xmm1 */ pnx_xmm[0] = sse_unpckhps(pnx_xmm[0], pnx_xmm[1]); }
    { /* unpcklps xmm2, xmm1 */ pnx_xmm[2] = sse_unpcklps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10343ac0] */ uint32_t A = 0x10343ac0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm2, xmm0, 0x4e */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[0], 78); }
    { /* xorps xmm2, xmm1 */ pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movaps xmm1, xmm2 */ pnx_xmm[1] = pnx_xmm[2]; }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0xb0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x20], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343cf0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4816)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0xc0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343ce0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4800)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0xd0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343cd0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x80], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4864)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0xe0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343cc0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x90], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4848)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0xf0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343cb0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4832)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x100u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343ca0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x130], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4688)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x110u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c90u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4784)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [eax - 0x120] */ uint32_t A = eax - 0x120u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c80u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x110], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4720)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x130u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c70u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xf0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4752)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x140u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c60u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x150u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c50u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x50], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x160u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c40u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x70], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x170u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c30u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x60], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x180u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c20u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x190u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4768)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1a0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343c00u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x100], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4736)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1b0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343bf0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x120], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4704)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1c0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = 0x10343be0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1d0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [edx] */ uint32_t A = 0x10343bd0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1e0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [edx] */ uint32_t A = 0x10343bc0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x1f0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [edx] */ uint32_t A = 0x10343bb0u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = eax - 0x200u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [edx] */ uint32_t A = 0x10343ba0u; pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = eax - 0x210u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm6, xmmword ptr [eax] */ uint32_t A = 0x10343b90u; pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [edx] */ uint32_t A = 0x10343d00u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm0, xmm6 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[6]); }
    { /* addps xmm0, xmm5 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[5]); }
    { /* addps xmm0, xmm4 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x120] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4704)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4736)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4768)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4944)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4896)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4880)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4912)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4928)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xf0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4752)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4720)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4784)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4688)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4832)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4848)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4864)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4800)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4816)); pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x10343d10] */ uint32_t A = 0x10343d10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* xorps xmm2, xmm1 */ pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm0, 0xb1 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[0], 177); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm0, 0xe1 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[0], 225); }
    { /* movaps xmm0, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-4960)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmmword ptr [ecx], xmm0 */ uint32_t A = eax - 0xa0u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [edi - 0x10], xmm1 */ uint32_t A = edi; pnx_st128(A, pnx_xmm[1]); }
    xi_st32(pnx_sp0 + (-4972), (uint32_t)(al_m135c - 1u));
    if (al_m135c != 1u)
    {
        eax = eax + 0x10u;
        edi = edi + 0x10u;
        al_m135c = al_m135c - 1u;
        goto L_102cc019;
    }
    eax = eax + 0x10u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    edi = arg2 + 0x2800u;
    ecx = 0x8au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = 0x10343d00u;
    return eax;
L_102cc019: ;
    goto L_102cc01d;
}
