/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cb700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_mdct_sse_102cb700.h"
#include "pnx_simd.h"

void atrac3_enc_mdct_sse(uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[4232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4192;
uint32_t al_m1014;
    uint32_t al_m1018;
    uint32_t al_m101c;
    double d1;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4156), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4160), (uint32_t)(in_edi));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg1) + (10824)) * 4u));
    xi_stf32(pnx_sp0 + (-4128), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg1) + (11028)) * 4u));
    xi_stf32(pnx_sp0 + (-4124), (float)((float)d2));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg1) + (11232)) * 4u));
    xi_stf32(pnx_sp0 + (-4120), (float)((float)d3));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    d4 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + xi_ld32(XI_PTR(unsigned char *, arg1) + (11436)) * 4u));
    xi_stf32(pnx_sp0 + (-4116), (float)((float)d4));
    { /* movaps xmm3, xmmword ptr [ecx] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-4128)); pnx_xmm[3] = pnx_ld128(A); }
    ecx = arg1 + 0x2000u;
    edx = 0x103cc108u;
    al_m101c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096));
L_102cb773: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    { /* movaps xmm2, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[2] = pnx_ld128(A); }
    { /* mulps xmm2, xmm3 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm1, xmmword ptr [edi] */ uint32_t A = arg1 + t5 * 0x10u + 0x1800u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* movaps xmm0, xmmword ptr [edi + esi] */ uint32_t A = arg1 - t5 * 0x10u + 0x17f0u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [eax + 0x109afa40] */ uint32_t A = 0x109afa40u + t5 * 0x40u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm5, xmm4 */ pnx_xmm[5] = sse_mulps(pnx_xmm[5], pnx_xmm[4]); }
    { /* movaps xmm4, xmmword ptr [eax + 0x109afa50] */ uint32_t A = 0x109afa50u + t5 * 0x40u; pnx_xmm[4] = pnx_ld128(A); }
    { /* subps xmm5, xmm0 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[0]); }
    { /* mulps xmm4, xmm5 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[5]); }
    { /* movaps xmmword ptr [ecx - 0x10], xmm4 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmm4, xmmword ptr [eax + 0x109afa40] */ uint32_t A = 0x109afa40u + t5 * 0x40u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm0, xmm4 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [eax + 0x109afa60] */ uint32_t A = 0x109afa60u + t5 * 0x40u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* addps xmm1, xmm2 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[2]); }
    { /* subps xmm0, xmm2 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [eax + 0x109afa70] */ uint32_t A = 0x109afa70u + t5 * 0x40u; pnx_xmm[0] = pnx_ld128(A); }
    { /* mulps xmm0, xmm2 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [eax - 0x10], xmm1 */ uint32_t A = al_m101c - 0x10u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = al_m101c; pnx_st128(A, pnx_xmm[0]); }
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(al_m101c + 0x20u));
    if ((int32_t)(edx + 4u) < (int32_t)0x103cc308u)
    {
        ecx = ecx + 0x10u;
        edx = edx + 4u;
        al_m101c = al_m101c + 0x20u;
        goto L_102cb773;
    }
    eax = arg1 + 0x20u;
    ecx = arg1 + 0x1000u;
    edx = 0x40u;
L_102cb822: ;
    { /* movaps xmm0, xmmword ptr [eax - 0x10] */ uint32_t A = eax - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [eax + 0x10] */ uint32_t A = eax + 0x10u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [eax - 0x20] */ uint32_t A = eax - 0x20u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmmword ptr [ecx], xmm3 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmmword ptr [eax + 0xfb0], xmm0 */ uint32_t A = eax + 0xff0u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [eax + 0xfc0], xmm1 */ uint32_t A = eax + 0x1000u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax + 0xfd0], xmm2 */ uint32_t A = eax + 0x1010u; pnx_st128(A, pnx_xmm[2]); }
    if (edx != 1u)
    {
        eax = eax + 0x40u;
        ecx = ecx + 0x40u;
        edx = edx - 1u;
        goto L_102cb822;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4112));
    ecx = 0x109af250u;
L_102cb85b: ;
    { /* movaps xmm2, xmmword ptr [eax + 0x10] */ uint32_t A = eax + 0x10u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm5, xmmword ptr [eax + 0x30] */ uint32_t A = eax + 0x30u; pnx_xmm[5] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [eax + 0x20] */ uint32_t A = eax + 0x20u; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm3, xmm2 */ pnx_xmm[3] = pnx_xmm[2]; }
    { /* subps xmm3, xmm5 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[5]); }
    { /* movaps xmm6, xmm3 */ pnx_xmm[6] = pnx_xmm[3]; }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* mulps xmm3, xmm6 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[6]); }
    { /* movaps xmm6, xmm1 */ pnx_xmm[6] = pnx_xmm[1]; }
    { /* addps xmm1, xmm4 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[4]); }
    { /* subps xmm6, xmm4 */ pnx_xmm[6] = sse_subps(pnx_xmm[6], pnx_xmm[4]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmmword ptr [eax - 0x10], xmm1 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[1]); }
    { /* addps xmm2, xmm5 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[5]); }
    { /* mulps xmm0, xmm6 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[6]); }
    { /* addps xmm2, xmm0 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[0]); }
    { /* movaps xmmword ptr [eax], xmm2 */ uint32_t A = eax + 0x10u; pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = eax + 0x20u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [eax], xmm3 */ uint32_t A = eax + 0x30u; pnx_st128(A, pnx_xmm[3]); }
    if ((int32_t)(ecx + 0x20u) < (int32_t)0x109afa50u)
    {
        eax = eax + 0x40u;
        ecx = ecx + 0x20u;
        goto L_102cb85b;
    }
    xi_st32(pnx_sp0 + (-4132), (uint32_t)(4u));
    esi = 4u;
    al_m1014 = 4u;
L_102cb8c4: ;
    t6 = esi - (uint32_t)((int32_t)esi >> 0x1fu);
    t7 = (uint32_t)((int32_t)t6 >> 1u) - 0x80u;
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(t7));
    t8 = 0x109afa40u + t7 * 0x10u;
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(t8));
    eax = esi * 0x10u + 0x10u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4112));
    edx = t8;
    edi = esi << 4u;
    al_m101c = t8;
    al_m1018 = t7;
L_102cb8fd: ;
    { /* movaps xmm4, xmmword ptr [edx] */ uint32_t A = edx; pnx_xmm[4] = pnx_ld128(A); }
    edx = ecx + edi;
L_102cb903: ;
    { /* movaps xmm0, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [eax + ecx - 0x10] */ uint32_t A = eax + ecx - 0x10u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [ecx + 0x10] */ uint32_t A = ecx + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [eax + ecx] */ uint32_t A = eax + ecx; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm5, xmm0 */ pnx_xmm[5] = pnx_xmm[0]; }
    { /* movaps xmm6, xmm4 */ pnx_xmm[6] = pnx_xmm[4]; }
    { /* subps xmm5, xmm2 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[2]); }
    { /* mulps xmm6, xmm5 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movaps xmmword ptr [eax + ecx - 0x10], xmm6 */ uint32_t A = eax + ecx - 0x10u; pnx_st128(A, pnx_xmm[6]); }
    { /* movaps xmm5, xmm1 */ pnx_xmm[5] = pnx_xmm[1]; }
    { /* movaps xmm6, xmm4 */ pnx_xmm[6] = pnx_xmm[4]; }
    { /* subps xmm5, xmm3 */ pnx_xmm[5] = sse_subps(pnx_xmm[5], pnx_xmm[3]); }
    { /* mulps xmm6, xmm5 */ pnx_xmm[6] = sse_mulps(pnx_xmm[6], pnx_xmm[5]); }
    { /* movaps xmmword ptr [eax + ecx], xmm6 */ uint32_t A = eax + ecx; pnx_st128(A, pnx_xmm[6]); }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* addps xmm1, xmm3 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmmword ptr [ecx], xmm0 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [ecx + 0x10], xmm1 */ uint32_t A = ecx + 0x10u; pnx_st128(A, pnx_xmm[1]); }
    if (ecx + 0x20u != edx)
    {
        ecx = ecx + 0x20u;
        goto L_102cb903;
    }
    ecx = ecx + 0x20u;
    t9 = esi * 2u - 1u;
    ecx = ecx - edi;
    edx = t9 << 4u;
    esi = t9;
L_102cb953: ;
    { /* movaps xmm0, xmmword ptr [edx + ecx - 0x10] */ uint32_t A = ecx + edx - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [ecx + 0x10] */ uint32_t A = ecx + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [ecx + 0x20] */ uint32_t A = ecx + 0x20u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmmword ptr [ecx + 0x30] */ uint32_t A = ecx + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [edx + ecx] */ uint32_t A = ecx + edx; pnx_xmm[4] = pnx_ld128(A); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [edx + ecx - 0x20] */ uint32_t A = ecx + edx - 0x20u; pnx_xmm[1] = pnx_ld128(A); }
    { /* addps xmm1, xmm2 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmmword ptr [edx + ecx - 0x30] */ uint32_t A = ecx + edx - 0x30u; pnx_xmm[2] = pnx_ld128(A); }
    { /* addps xmm2, xmm3 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[3] = pnx_ld128(A); }
    { /* addps xmm4, xmm3 */ pnx_xmm[4] = sse_addps(pnx_xmm[4], pnx_xmm[3]); }
    { /* movaps xmmword ptr [ecx], xmm4 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmmword ptr [ecx + 0x10], xmm0 */ uint32_t A = ecx + 0x10u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [ecx + 0x20], xmm1 */ uint32_t A = ecx + 0x20u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmmword ptr [ecx + 0x30], xmm2 */ uint32_t A = ecx + 0x30u; pnx_st128(A, pnx_xmm[2]); }
    if ((int32_t)(esi - 8u) > 0)
    {
        ecx = ecx + 0x40u;
        edx = edx - 0x80u;
        esi = esi - 8u;
        goto L_102cb953;
    }
    ecx = ecx + 0x40u;
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(al_m1014 + al_m1018));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(al_m101c + edi));
    if ((int32_t)(al_m1014 + al_m1018) <= 0)
    {
        ecx = ecx + edi;
        al_m101c = al_m101c + edi;
        al_m1018 = al_m1014 + al_m1018;
        goto L_102cb8f5;
    }
    xi_st32(pnx_sp0 + (-4132), (uint32_t)(al_m1014 * 2u));
    if (al_m1014 * 2u != 0x80u)
    {
        al_m1014 = al_m1014 * 2u;
        goto L_102cb8c0;
    }
    { /* movaps xmm2, xmmword ptr [0x10343aa0] */ uint32_t A = 0x10343aa0u; pnx_xmm[2] = pnx_ld128(A); }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4112));
    ecx = 0x80u;
L_102cb9e7: ;
    { /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [eax + 0x800] */ uint32_t A = eax + 0x800u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* movaps xmm4, xmm2 */ pnx_xmm[4] = pnx_xmm[2]; }
    { /* subps xmm3, xmm1 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[1]); }
    { /* mulps xmm4, xmm3 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[3]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax + 0x800], xmm4 */ uint32_t A = eax + 0x800u; pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[0]); }
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_102cb9e7;
    }
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(arg1 + 0x400u));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(arg1 + 0x7fcu));
    ecx = 0xfffff000u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    esi = arg1 + 0x400u;
    al_m101c = arg1 + 0x7fcu;
    al_m1018 = arg1 + 0x400u;
L_102cba32: ;
    { /* movaps xmm1, xmmword ptr [ecx + edx] */ uint32_t A = ecx + edx; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [edx - 0x10] */ uint32_t A = edx - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* addps xmm1, xmm0 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [ecx + edx], xmm1 */ uint32_t A = ecx + edx; pnx_st128(A, pnx_xmm[1]); }
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx + edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (-1024), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, edx) + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1024), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
    xi_st32(XI_PTR(unsigned char *, esi) + (2048), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, edx) + (-16));
    xi_st32(XI_PTR(unsigned char *, al_m101c) + (-1024), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 4u));
    xi_st32(XI_PTR(unsigned char *, al_m101c) + (0), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edx) + (-8));
    xi_st32(XI_PTR(unsigned char *, al_m101c) + (1024), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx + edx + 0xcu));
    xi_st32(XI_PTR(unsigned char *, al_m101c) + (2048), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(al_m1018 + 4u));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(al_m101c - 4u));
    if ((int32_t)(ecx + 0x20u) < 0)
    {
        ecx = ecx + 0x20u;
        edx = edx - 0x10u;
        esi = al_m1018 + 4u;
        al_m101c = al_m101c - 4u;
        al_m1018 = al_m1018 + 4u;
        goto L_102cba32;
    }
    eax = t17;
    edx = edx - 0x10u;
    *out_edx = edx;
    return;
L_102cb8c0: ;
    esi = al_m1014;
    goto L_102cb8c4;
L_102cb8f5: ;
    edx = al_m101c;
    esi = al_m1014;
    goto L_102cb8fd;
}
