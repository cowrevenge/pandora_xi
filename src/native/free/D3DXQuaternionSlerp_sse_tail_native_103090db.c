/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103090db.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXQuaternionSlerp_sse_tail_native_103090db.h"
#include "pnx_simd.h"

uint32_t D3DXQuaternionSlerp_sse_tail_native(uint32_t pnx_entry, uint32_t arg2, uint32_t eax, uint32_t ebp, uint32_t in_ebp, uint32_t in_ebx, uint32_t machine_ebx, uint32_t *out_ebp, uint32_t *out_ebx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t ebx;
    ;
;
    switch (pnx_entry)
    {
    case 0x10309126u: ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10309126;
    case 0x10309131u: ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_10309131;
    case 0x1030919du: ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1030919d;
    case 0x103091e3u: ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_103091e3;
    default: break;
    }
E_103090db:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    { /* movss xmm2, dword ptr [ebp + 8] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (4)); pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* movaps xmm1, xmmword ptr [0x109fa2e0] */ uint32_t A = 0x109fa2e0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
    { /* andnps xmm0, xmm2 */ pnx_xmm[0] = sse_andnps(pnx_xmm[0], pnx_xmm[2]); }
    { /* andps xmm1, xmm2 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm6, xmm1 */ pnx_xmm[6] = pnx_xmm[1]; }
    { /* movaps xmm7, xmmword ptr [0x109fa320] */ uint32_t A = 0x109fa320u; pnx_xmm[7] = pnx_ld128(A); }
    { /* cmpleps xmm6, xmm7 */ pnx_xmm[6] = sse_cmpps(pnx_xmm[6], pnx_xmm[7], 2); }
    ebx = in_ebx;
    { /* movmskps ebx, xmm6 */ ebx = (uint32_t)(sse_movmskps(pnx_xmm[6])); }
    if (ebx == 0xfu) goto L_1030919d;
E_10309126:
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    if (ebx != 0u) goto L_1030919d;
E_10309131:
    { /* movaps xmm3, xmmword ptr [0x109fa2f0] */ uint32_t A = 0x109fa2f0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* cmpltps xmm2, xmm3 */ pnx_xmm[2] = sse_cmpps(pnx_xmm[2], pnx_xmm[3], 1); }
    { /* movaps xmm5, xmmword ptr [0x109fa330] */ uint32_t A = 0x109fa330u; pnx_xmm[5] = pnx_ld128(A); }
    { /* subps xmm5, xmm1 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[1]); }
    { /* mulps xmm5, xmmword ptr [0x109fa320] */ uint32_t A = 0x109fa320u; pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_ld128(A)); }
    { /* sqrtps xmm6, xmm5 */ pnx_xmm[6] = sse_sqrtps(pnx_xmm[6], pnx_xmm[5]); }
    { /* addps xmm6, xmm6 */ pnx_xmm[6] = sse_addps(pnx_xmm[6], pnx_xmm[6]); }
    { /* movaps xmm7, xmm5 */ pnx_xmm[7] = pnx_xmm[5]; }
    { /* mulps xmm7, xmm5 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[5]); }
    { /* movaps xmm1, xmmword ptr [0x109fa3c0] */ uint32_t A = 0x109fa3c0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm1, xmm7 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[7]); }
    { /* addps xmm1, xmmword ptr [0x109fa3b0] */ uint32_t A = 0x109fa3b0u; pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_ld128(A)); }
    { /* mulps xmm7, xmm1 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[1]); }
    { /* addps xmm7, xmmword ptr [0x109fa3a0] */ uint32_t A = 0x109fa3a0u; pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_ld128(A)); }
    { /* movaps xmm4, xmm7 */ pnx_xmm[4] = pnx_xmm[7]; }
    { /* shufps xmm4, xmm7, 0x55 */ pnx_xmm[4] = sse_shufps(pnx_xmm[4], pnx_xmm[7], 85); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* addps xmm7, xmm5 */ pnx_xmm[7] = sse_addps(pnx_xmm[7], pnx_xmm[5]); }
    { /* mulps xmm7, xmm6 */ pnx_xmm[7] = sse_mulps(pnx_xmm[7], pnx_xmm[6]); }
    { /* orps xmm7, xmm0 */ pnx_xmm[7] = sse_orps(pnx_xmm[7], pnx_xmm[0]); }
    { /* andps xmm2, xmmword ptr [0x109fa300] */ uint32_t A = 0x109fa300u; pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_ld128(A)); }
    { /* addps xmm2, xmm7 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[7]); }
    { /* addps xmm2, xmm2 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[2]); }
    { /* movss dword ptr [eax], xmm2 */ uint32_t A = arg2; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[2].d[0])); }
L_103091e3: ;
E_103091e3:
    return arg2;
L_1030919d: ;
E_1030919d:
    { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* mulps xmm4, xmm1 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [0x109fa3c0] */ uint32_t A = 0x109fa3c0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm0, xmmword ptr [0x109fa3b0] */ uint32_t A = 0x109fa3b0u; pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* addps xmm4, xmmword ptr [0x109fa3a0] */ uint32_t A = 0x109fa3a0u; pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_ld128(A)); }
    { /* movaps xmm3, xmm4 */ pnx_xmm[3] = pnx_xmm[4]; }
    { /* shufps xmm3, xmm4, 0x55 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[4], 85); }
    { /* mulss xmm1, xmm3 */ pnx_xmm[1] = sse_mulss(pnx_xmm[1], pnx_xmm[3]); }
    { /* addps xmm4, xmm1 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[1]); }
    { /* mulps xmm4, xmm2 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[2]); }
    { /* movaps xmm1, xmmword ptr [0x109fa310] */ uint32_t A = 0x109fa310u; pnx_xmm[1] = pnx_ld128(A); }
    { /* subps xmm1, xmm4 */ pnx_xmm[1] = sse_subps(pnx_xmm[1], pnx_xmm[4]); }
    { /* addps xmm1, xmm1 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[1]); }
    { /* movss dword ptr [eax], xmm1 */ uint32_t A = arg2; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[1].d[0])); }
    goto L_103091e3;
    return 0u;
}
