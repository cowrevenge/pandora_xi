/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cfad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_quantize_band_sse_102cfad0.h"
#include "pnx_simd.h"

uint32_t atrac3_enc_quantize_band_sse(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t al_m40;
    uint32_t al_m44;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + arg1 * 8u));
    { /* movaps xmm1, xmmword ptr [edx + 0x10344c30] */ uint32_t A = 0x10344c30u + arg1 * 0x10u; pnx_xmm[1] = pnx_ld128(A); }
    t2 = arg2 * 0x2bu << 0x10u;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + arg1 * 0xcu + (t2 >> 0x17u) * 0xcu - arg2 * 4u)) - (t2 & 0x7f800000u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t3));
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    if (arg3 != 8u)
    {
        ecx = t1;
        al_m40 = t3;
        goto L_102cfbfe;
    }
    ecx = t1;
    al_m40 = t3;
    { /* movaps xmm3, xmmword ptr [0x10344c30] */ uint32_t A = 0x10344c30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [eax] */ uint32_t A = arg4; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm4, xmmword ptr [eax + 0x10] */ uint32_t A = arg4 + 0x10u; pnx_xmm[4] = pnx_ld128(A); }
    { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
    { /* mulps xmm4, xmm0 */ pnx_xmm[4] = sse_mulps(pnx_xmm[4], pnx_xmm[0]); }
    { /* movaps xmm0, xmm4 */ pnx_xmm[0] = pnx_xmm[4]; }
    { /* addps xmm2, xmm3 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[3]); }
    { /* addps xmm0, xmm3 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[3]); }
    if (arg1 != 1u) goto L_102cfb98;
    { /* cmpneqps xmm0, xmm1 */ pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_xmm[1], 4); }
    eax = arg1;
    { /* movmskps eax, xmm0 */ eax = (uint32_t)(sse_movmskps(pnx_xmm[0])); }
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + eax * 4u));
    { /* cmpneqps xmm2, xmm1 */ pnx_xmm[2] = sse_cmpps(pnx_xmm[2], pnx_xmm[1], 4); }
    { /* movmskps ecx, xmm2 */ ecx = (uint32_t)(sse_movmskps(pnx_xmm[2])); }
    *out_edx = t4;
    return t4 + xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + ecx * 4u)) + 6u;
L_102cfb98: ;
    { /* andps xmm0, xmm1 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); pnx_st128(A, pnx_xmm[0]); }
    t5 = xi_ld32(pnx_sp0 + (-52));
    { /* andps xmm2, xmm1 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm2 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[2]); }
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx + t5 * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-56)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-60)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-64)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-68)) * 8u + 4u));
    *out_edx = xi_ld32(pnx_sp0 + (-80));
    return t6 + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-72)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-76)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-80)) * 8u + 4u)) + 6u;
L_102cfbfe: ;
    { /* movaps xmm2, xmmword ptr [0x10344c30] */ uint32_t A = 0x10344c30u; pnx_xmm[2] = pnx_ld128(A); }
    t7 = arg4 + arg3 * 4u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    if (arg1 != 1u)
    {
        eax = 6u;
        edx = arg4;
        al_m44 = t7;
        goto L_102cfc8e;
    }
    eax = 6u;
    edx = arg4;
    esi = t7;
L_102cfc17: ;
    { /* movaps xmm3, xmmword ptr [edx + 0x30] */ uint32_t A = edx + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* cmpneqps xmm3, xmm1 */ pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_xmm[1], 4); }
    ecx = edx + 0x30u;
    { /* movmskps ecx, xmm3 */ ecx = (uint32_t)(sse_movmskps(pnx_xmm[3])); }
    { /* movaps xmm3, xmmword ptr [edi] */ uint32_t A = edx + 0x20u; pnx_xmm[3] = pnx_ld128(A); }
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + ecx * 4u));
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* cmpneqps xmm3, xmm1 */ pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_xmm[1], 4); }
    edi = edx + 0x20u;
    { /* movmskps edi, xmm3 */ edi = (uint32_t)(sse_movmskps(pnx_xmm[3])); }
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + edi * 4u));
    { /* movaps xmm3, xmmword ptr [edx + 0x10] */ uint32_t A = edx + 0x10u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* cmpneqps xmm3, xmm1 */ pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_xmm[1], 4); }
    edi = edx + 0x10u;
    { /* movmskps edi, xmm3 */ edi = (uint32_t)(sse_movmskps(pnx_xmm[3])); }
    { /* movaps xmm3, xmmword ptr [edx - 0x40] */ uint32_t A = edx; pnx_xmm[3] = pnx_ld128(A); }
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + edi * 4u));
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* cmpneqps xmm3, xmm1 */ pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_xmm[1], 4); }
    { /* movmskps edi, xmm3 */ edi = (uint32_t)(sse_movmskps(pnx_xmm[3])); }
    if (edx + 0x40u < esi)
    {
        eax = eax + t10 + t8 + t9 + xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + edi * 4u));
        edx = edx + 0x40u;
        goto L_102cfc17;
    }
    eax = eax + t10 + t8 + t9 + xi_ld32(XI_PTR(unsigned char *, 0x10344cb0u + edi * 4u));
    edx = edx + 0x40u;
    *out_edx = edx;
    return eax;
L_102cfc8e: ;
    { /* movaps xmm3, xmmword ptr [edx] */ uint32_t A = edx; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* andps xmm3, xmm1 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-80)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [esi] */ uint32_t A = edx + 0x10u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* andps xmm3, xmm1 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-64)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [esi] */ uint32_t A = edx + 0x20u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* andps xmm3, xmm1 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-48)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [esi] */ uint32_t A = edx + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* andps xmm3, xmm1 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm3 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-32)); pnx_st128(A, pnx_xmm[3]); }
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-28)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-32)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-20)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-24)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-36)) * 8u + 4u));
    t12 = t11 + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-40)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-44)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-48)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-52)) * 8u + 4u));
    t13 = t12 + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-56)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-60)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-64)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-68)) * 8u + 4u));
    if (edx + 0x40u < al_m44)
    {
        eax = eax + t13 + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-72)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-76)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-80)) * 8u + 4u));
        edx = edx + 0x40u;
        goto L_102cfc8e;
    }
    eax = eax + t13 + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-72)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-76)) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-80)) * 8u + 4u));
    edx = edx + 0x40u;
    *out_edx = edx;
    return eax;
    return eax;
}
