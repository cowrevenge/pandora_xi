/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fbb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXQuaternionRotationYawPitchRoll_102fbb30.h"
#include "pnx_simd.h"

void sse2_D3DXQuaternionRotationYawPitchRoll(uint32_t arg1, uint32_t eax, uint32_t ebx, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    { /* movss xmm0, dword ptr [ebx + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [ebx + 0x14] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (16)); pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [0x109fa2c0] */ uint32_t A = 0x109fa2c0u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* unpcklps xmm0, xmm1 */ pnx_xmm[0] = sse_unpcklps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss xmm1, dword ptr [ebx + 0xc] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (8)); pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* unpcklps xmm2, xmm1 */ pnx_xmm[2] = sse_unpcklps(pnx_xmm[2], pnx_xmm[1]); }
    { /* shufps xmm0, xmm2, 0x11 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[2], 17); }
    { /* movaps xmmword ptr [esp + 0x10], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[0]); }
    { /* mulps xmm0, xmmword ptr [0x109fa2b0] */ uint32_t A = 0x109fa2b0u; pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_ld128(A)); }
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    { /* movaps xmmword ptr [esp + 0x10], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[0]); }
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-84)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10309cd0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)));
    t1 = in_edx;
    t2 = in_esi;
    { /* movaps xmm0, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm1, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[1], 0); }
    { /* shufps xmm0, xmm0, 0x8a */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 138); }
    { /* shufps xmm2, xmm1, 0x99 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[1], 153); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm0, xmm0, 0x8a */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 138); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* shufps xmm2, xmm2, 0xf7 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 247); }
    { /* shufps xmm3, xmm3, 0xa8 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 168); }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* shufps xmm2, xmm2, 0x51 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 81); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* shufps xmm3, xmm3, 1 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 1); }
    { /* mulps xmm0, xmm3 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[1]); }
    { /* xorps xmm0, xmmword ptr [0x109fa2a0] */ uint32_t A = 0x109fa2a0u; pnx_xmm[0] = sse_xorps(pnx_xmm[0], pnx_ld128(A)); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm1 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[1]); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[1]); }
    *out_esi = t2;
    *out_edx = t1;
    return;
}
