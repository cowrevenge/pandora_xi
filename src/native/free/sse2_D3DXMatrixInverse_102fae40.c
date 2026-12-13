/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fae40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixInverse_102fae40.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixInverse(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t in_ebx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    { /* movlps xmm0, qword ptr [eax + 8] */ uint32_t A = arg3 + 8u; pnx_xmm[0].q[0] = pnx_ld64(A); }
    { /* movlps xmm4, qword ptr [eax + 0x28] */ uint32_t A = arg3 + 0x28u; pnx_xmm[4].q[0] = pnx_ld64(A); }
    { /* movhps xmm0, qword ptr [eax + 0x18] */ uint32_t A = arg3 + 0x18u; pnx_xmm[0].q[1] = pnx_ld64(A); }
    { /* movhps xmm4, qword ptr [eax + 0x38] */ uint32_t A = arg3 + 0x38u; pnx_xmm[4].q[1] = pnx_ld64(A); }
    { /* movlps xmm3, qword ptr [eax + 0x20] */ uint32_t A = arg3 + 0x20u; pnx_xmm[3].q[0] = pnx_ld64(A); }
    { /* movlps xmm1, qword ptr [eax] */ uint32_t A = arg3; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* movhps xmm3, qword ptr [eax + 0x30] */ uint32_t A = arg3 + 0x30u; pnx_xmm[3].q[1] = pnx_ld64(A); }
    { /* movhps xmm1, qword ptr [eax + 0x10] */ uint32_t A = arg3 + 0x10u; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm4, 0x88 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[4], 136); }
    { /* shufps xmm4, xmm5, 0xdd */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[5], 221); }
    { /* movaps xmm5, xmm4 */ pnx_xmm[5] = pnx_xmm[4]; }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* shufps xmm5, xmm5, 0xb1 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 177); }
    { /* movaps xmm6, xmm5 */ pnx_xmm[6] = pnx_xmm[5]; }
    { /* shufps xmm5, xmm5, 0x4e */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 78); }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* shufps xmm3, xmm1, 0xdd */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[1], 221); }
    { /* shufps xmm1, xmm7, 0x88 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[7], 136); }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* xorps xmm2, xmm2 */ pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_xmm[2]); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm5 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-240)); pnx_st128(A, pnx_xmm[5]); }
    { /* movaps xmm5, xmm7 */ pnx_xmm[5] = pnx_xmm[7]; }
    { /* mulps xmm7, xmm6 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[6]); }
    { /* mulps xmm6, xmm1 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[1]); }
    { /* subps xmm3, xmm7 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[7]); }
    { /* movaps xmm7, xmm5 */ pnx_xmm[7] = pnx_xmm[5]; }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* shufps xmm5, xmm5, 0xb1 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 177); }
    { /* movaps xmmword ptr [esp + 0x40], xmm6 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-224)); pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm6, xmm4 */ pnx_xmm[6] = pnx_xmm[4]; }
    { /* mulps xmm6, xmm5 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[5]); }
    { /* addps xmm6, xmm3 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[3]); }
    { /* movaps xmm3, xmm5 */ pnx_xmm[3] = pnx_xmm[5]; }
    { /* shufps xmm5, xmm5, 0x4e */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 78); }
    { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x50], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-208)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* mulps xmm5, xmm1 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[1]); }
    { /* subps xmm6, xmm3 */ pnx_xmm[6] = sse_subps(pnx_xmm[6], pnx_xmm[3]); }
    { /* movaps xmm3, xmm7 */ pnx_xmm[3] = pnx_xmm[7]; }
    { /* shufps xmm7, xmm7, 0x4e */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 78); }
    { /* mulps xmm7, xmm4 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[4]); }
    { /* shufps xmm7, xmm7, 0xb1 */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 177); }
    { /* movaps xmmword ptr [esp + 0x60], xmm5 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-192)); pnx_st128(A, pnx_xmm[5]); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* mulps xmm0, xmm7 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[7]); }
    { /* addps xmm0, xmm6 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[6]); }
    { /* movaps xmm6, xmm7 */ pnx_xmm[6] = pnx_xmm[7]; }
    { /* shufps xmm7, xmm7, 0x4e */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 78); }
    { /* mulps xmm6, xmm1 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x70], xmm4 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-176)); pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm4, xmm5 */ pnx_xmm[4] = pnx_xmm[5]; }
    { /* mulps xmm5, xmm7 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[7]); }
    { /* mulps xmm7, xmm1 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[1]); }
    { /* subps xmm0, xmm5 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[5]); }
    { /* subps xmm7, xmm6 */ pnx_xmm[7] = sse_subps(pnx_xmm[7], pnx_xmm[6]); }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
    { /* shufps xmm7, xmm7, 0x4e */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 78); }
    { /* movaps xmm6, xmm1 */ pnx_xmm[6] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0x4e */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 78); }
    { /* movaps xmmword ptr [esp + 0x20], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-256)); pnx_st128(A, pnx_xmm[0]); }
    { /* addps xmm1, xmm6 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[6]); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* shufps xmm1, xmm1, 0xb1 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 177); }
    { /* addss xmm1, xmm0 */ pnx_xmm[1] = sse_addss(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-272)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmm5 */ pnx_xmm[0] = pnx_xmm[5]; }
    { /* mulps xmm5, xmm3 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[3]); }
    { /* shufps xmm5, xmm5, 0xb1 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 177); }
    { /* movaps xmm6, xmm5 */ pnx_xmm[6] = pnx_xmm[5]; }
    { /* shufps xmm5, xmm5, 0x4e */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 78); }
    { /* movaps xmmword ptr [esp + 0x80], xmm4 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-160)); pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm4, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-176)); pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0x90], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-144)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* mulps xmm3, xmm6 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[6]); }
    { /* addps xmm3, xmm7 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[7]); }
    { /* movaps xmm7, xmm4 */ pnx_xmm[7] = pnx_xmm[4]; }
    { /* mulps xmm7, xmm5 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[5]); }
    { /* subps xmm7, xmm3 */ pnx_xmm[7] = sse_subps(pnx_xmm[7], pnx_xmm[3]); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* shufps xmm3, xmm3, 0xb1 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 177); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm5 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-128)); pnx_st128(A, pnx_xmm[5]); }
    { /* movaps xmm5, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-144)); pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm6 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-112)); pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm6, xmm5 */ pnx_xmm[6] = pnx_xmm[5]; }
    { /* mulps xmm5, xmm3 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[3]); }
    { /* addps xmm5, xmm7 */ pnx_xmm[5] = sse_addps(pnx_xmm[5], pnx_xmm[7]); }
    { /* movaps xmm7, xmm3 */ pnx_xmm[7] = pnx_xmm[3]; }
    { /* shufps xmm3, xmm3, 0x4e */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 78); }
    { /* movaps xmmword ptr [esp + 0xc0], xmm4 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-96)); pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm4, xmm6 */ pnx_xmm[4] = pnx_xmm[6]; }
    { /* mulps xmm4, xmm3 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0xd0], xmm6 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm6, xmm5 */ pnx_xmm[6] = pnx_xmm[5]; }
    { /* subps xmm6, xmm4 */ pnx_xmm[6] = sse_subps(pnx_xmm[6], pnx_xmm[4]); }
    { /* movaps xmm4, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-240)); pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-224)); pnx_xmm[5] = pnx_ld128(A); }
    { /* subps xmm4, xmm5 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[5]); }
    { /* shufps xmm4, xmm4, 0x4e */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[4], 78); }
    { /* movaps xmm5, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-160)); pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm7, xmm5 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[5]); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* subps xmm4, xmm7 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[7]); }
    { /* mulps xmm0, xmm5 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[5]); }
    { /* addps xmm4, xmm3 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[3]); }
    { /* shufps xmm0, xmm0, 0xb1 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 177); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x4e */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 78); }
    { /* movaps xmm7, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-96)); pnx_xmm[7] = pnx_ld128(A); }
    { /* movaps xmmword ptr [esp + 0xe0], xmm6 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm6, xmm7 */ pnx_xmm[6] = pnx_xmm[7]; }
    { /* mulps xmm7, xmm3 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[3]); }
    { /* mulps xmm6, xmm0 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[0]); }
    { /* addps xmm4, xmm7 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[7]); }
    { /* subps xmm4, xmm6 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[6]); }
    { /* movaps xmm6, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-192)); pnx_xmm[6] = pnx_ld128(A); }
    { /* movaps xmm7, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-208)); pnx_xmm[7] = pnx_ld128(A); }
    { /* subps xmm6, xmm7 */ pnx_xmm[6] = sse_subps(pnx_xmm[6], pnx_xmm[7]); }
    { /* shufps xmm6, xmm6, 0x4e */ pnx_xmm[6] = sse_shufps(pnx_xmm[6], pnx_xmm[6], 78); }
    { /* movaps xmm7, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-112)); pnx_xmm[7] = pnx_ld128(A); }
    { /* mulps xmm7, xmm5 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[5]); }
    { /* subps xmm7, xmm6 */ pnx_xmm[7] = sse_subps(pnx_xmm[7], pnx_xmm[6]); }
    { /* movaps xmm6, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-128)); pnx_xmm[6] = pnx_ld128(A); }
    { /* mulps xmm5, xmm6 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[6]); }
    { /* subps xmm7, xmm5 */ pnx_xmm[7] = sse_subps(pnx_xmm[7], pnx_xmm[5]); }
    { /* movaps xmm5, xmmword ptr [esp + 0xd0] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_xmm[5] = pnx_ld128(A); }
    { /* mulps xmm3, xmm5 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[5]); }
    { /* mulps xmm5, xmm0 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[0]); }
    { /* subps xmm7, xmm3 */ pnx_xmm[7] = sse_subps(pnx_xmm[7], pnx_xmm[3]); }
    { /* movaps xmm0, xmm2 */ pnx_xmm[0] = pnx_xmm[2]; }
    { /* movaps xmm2, xmm5 */ pnx_xmm[2] = pnx_xmm[5]; }
    { /* addps xmm2, xmm7 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[7]); }
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) < 0x118u;
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x118u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) == 0x110u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ 0x118u) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))) >> 0x1fu;
    { /* comiss xmm1, xmm0 */ { const float x = pnx_xmm[1].f[0], y = pnx_xmm[0].f[0]; if (x != x || y != y) { zf = pf = cf = 1; } else { zf = x == y; pf = 0; cf = x < y; } of = sf = af = 0; } }
    { /* movaps xmm6, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); pnx_xmm[6] = pnx_ld128(A); }
    if (zf) goto L_102fb0eb;
    if (arg2 != 0u)
    {
        { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
        { /* movss dword ptr [eax], xmm0 */ uint32_t A = arg2; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* movaps xmm1, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-256)); pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* rcpss xmm0, xmm0 */ pnx_xmm[0] = sse_rcpss(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* mulss xmm0, xmm0 */ pnx_xmm[0] = sse_mulss(pnx_xmm[0], pnx_xmm[0]); }
    { /* mulss xmm3, xmm0 */ pnx_xmm[3] = sse_mulss(pnx_xmm[3], pnx_xmm[0]); }
    { /* addss xmm5, xmm5 */ pnx_xmm[5] = sse_addss(pnx_xmm[5], pnx_xmm[5]); }
    { /* subss xmm5, xmm3 */ pnx_xmm[5] = sse_subss(pnx_xmm[5], pnx_xmm[3]); }
    { /* shufps xmm5, xmm5, 0 */ pnx_xmm[5] = sse_shufps(pnx_xmm[5], pnx_xmm[5], 0); }
    { /* mulps xmm1, xmm5 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[5]); }
    { /* movlps qword ptr [eax], xmm1 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
    { /* movhps qword ptr [eax + 8], xmm1 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[1])); }
    { /* mulps xmm4, xmm5 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[5]); }
    { /* movlps qword ptr [eax + 0x10], xmm4 */ uint32_t A = arg1 + 0x10u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[0])); }
    { /* movhps qword ptr [eax + 0x18], xmm4 */ uint32_t A = arg1 + 0x18u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[4].q[1])); }
    { /* mulps xmm6, xmm5 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movlps qword ptr [eax + 0x20], xmm6 */ uint32_t A = arg1 + 0x20u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[6].q[0])); }
    { /* movhps qword ptr [eax + 0x28], xmm6 */ uint32_t A = arg1 + 0x28u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[6].q[1])); }
    { /* mulps xmm5, xmm2 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[2]); }
    { /* movlps qword ptr [eax + 0x30], xmm5 */ uint32_t A = arg1 + 0x30u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[5].q[0])); }
    { /* movhps qword ptr [eax + 0x38], xmm5 */ uint32_t A = arg1 + 0x38u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[5].q[1])); }
    return arg1;
L_102fb0eb: ;
    return 0u;
    return 0u;
}
