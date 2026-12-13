/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cd670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_qmf_synthesis_simd_102cd670.h"
#include "pnx_simd.h"

void atrac3_dec_qmf_synthesis_simd(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[6280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 6240;
uint32_t al_m1810;
    uint32_t al_m1814;
    uint32_t al_m1818;
    uint32_t al_m181c;
    uint32_t al_m1820;
    uint32_t al_m1824;
    double al_m1824_f;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d31;
    double d33;
    double d35;
    double d37;
    double d40;
    double d42;
    double d43;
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-6204), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-6208), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-6176), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-6172), (uint32_t)(0x3f800000u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + 0x228u;
    xi_st32(pnx_sp0 + (-6180), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-6168), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-6164), (uint32_t)(0x3f800000u));
    if ((int32_t)arg2 <= 0)
    {
        al_m1810 = 0x3f800000u;
        al_m1814 = t1;
    }
    else
    {
        al_m1814 = t1;
        eax = 0u;
        edx = arg3 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6176)));
        al_m1810 = 0x3f800000u;
L_102cd6c3: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x10344488u + xi_ld32(XI_PTR(unsigned char *, eax * 4u + edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6176)))) * 4u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6176))), (uint32_t)(t2));
        if ((int32_t)(eax + 1u) < (int32_t)arg2)
        {
            eax = eax + 1u;
            goto L_102cd6c3;
        }
    }
    eax = arg_0x10 + 0x800u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4112));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    esi = 0x100u;
L_102cd6f6: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (-2048));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (-1024));
    xi_st32(XI_PTR(unsigned char *, edx) + (-8), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (1024));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t5));
    if (esi != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 0x10u;
        edx = edx - 0x10u;
        esi = esi - 1u;
        goto L_102cd6f6;
    }
    eax = arg1 + 0x1440u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6152));
    edx = 0x80u;
L_102cd732: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (-512));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-8), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (512));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (1024));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t8));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_102cd732;
    }
    { /* movss xmm3, dword ptr [ecx] */ uint32_t A = 0x103cbfccu; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm3, xmm3, 0 */ pnx_xmm[3] = sse_shufps(pnx_xmm[3], pnx_xmm[3], 0); }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2080));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2064));
    edx = 0x40u;
L_102cd77b: ;
    { /* movaps xmm4, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[4] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [ecx - 0x800] */ uint32_t A = ecx - 0x800u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [eax + 0x800] */ uint32_t A = eax + 0x800u; pnx_xmm[1] = pnx_ld128(A); }
    { /* subps xmm4, xmm2 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[2]); }
    { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax], xmm4 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[4]); }
    { /* mulps xmm2, xmm3 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm4, xmm0 */ pnx_xmm[4] = pnx_xmm[0]; }
    { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
    { /* movaps xmmword ptr [ecx - 0x800], xmm0 */ uint32_t A = ecx - 0x800u; pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[0] = pnx_ld128(A); }
    { /* subps xmm4, xmm2 */ pnx_xmm[4] = sse_subps(pnx_xmm[4], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* mulps xmm1, xmm3 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[3]); }
    { /* subps xmm2, xmm1 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[1]); }
    { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [ecx], xmm4 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[4]); }
    { /* movaps xmmword ptr [eax + 0x800], xmm2 */ uint32_t A = eax + 0x800u; pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = eax; pnx_st128(A, pnx_xmm[0]); }
    if (edx != 1u)
    {
        eax = eax - 0x10u;
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_102cd77b;
    }
    xi_st32(pnx_sp0 + (-6196), (uint32_t)(0x40u));
    edi = 0x40u;
    al_m1824 = 0x40u;
L_102cd7d9: ;
    t9 = edi - (uint32_t)((int32_t)edi >> 0x1fu);
    xi_st32(pnx_sp0 + (-6188), (uint32_t)((uint32_t)((int32_t)t9 >> 1u)));
    if ((int32_t)(uint32_t)((int32_t)t9 >> 1u) < 128)
    {
        esi = (uint32_t)((int32_t)t9 >> 1u);
        al_m181c = (uint32_t)((int32_t)t9 >> 1u);
        xi_st32(pnx_sp0 + (-6184), (uint32_t)(edi << 4u));
        t10 = -edi << 2u;
        xi_st32(pnx_sp0 + (-6192), (uint32_t)(t10));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4112));
        al_m1818 = edi << 4u;
        edi = 0x103cc0ccu - esi * 4u;
        al_m1820 = t10;
L_102cd81b: ;
        if ((int32_t)(al_m1824 * 2u) > 0)
        {
            eax = al_m1824 * 2u;
            edx = ecx;
            esi = eax << 4u;
            eax = ((eax - 1u) >> 2u) + 1u;
L_102cd835: ;
            { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = edx; pnx_xmm[1] = pnx_ld128(A); }
            { /* movaps xmm0, xmmword ptr [esi + edx - 0x10] */ uint32_t A = edx + esi - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
            { /* subps xmm1, xmm0 */ pnx_xmm[1] = sse_subps(pnx_xmm[1], pnx_xmm[0]); }
            { /* movaps xmmword ptr [edx], xmm1 */ uint32_t A = edx; pnx_st128(A, pnx_xmm[1]); }
            { /* movaps xmm1, xmmword ptr [edx + 0x10] */ uint32_t A = edx + 0x10u; pnx_xmm[1] = pnx_ld128(A); }
            { /* movaps xmm0, xmmword ptr [esi + edx - 0x20] */ uint32_t A = edx + esi - 0x20u; pnx_xmm[0] = pnx_ld128(A); }
            { /* subps xmm1, xmm0 */ pnx_xmm[1] = sse_subps(pnx_xmm[1], pnx_xmm[0]); }
            { /* movaps xmmword ptr [edx + 0x10], xmm1 */ uint32_t A = edx + 0x10u; pnx_st128(A, pnx_xmm[1]); }
            if (eax != 1u)
            {
                eax = eax - 1u;
                edx = edx + 0x20u;
                esi = esi - 0x40u;
                goto L_102cd835;
            }
            edx = edx + 0x20u;
            if (ecx < edx)
            {
                esi = al_m1824 * 0x10u + 0x10u;
L_102cd86a: ;
                { /* movss xmm0, dword ptr [edi] */ uint32_t A = edi; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
                { /* movaps xmm1, xmmword ptr [esi + ecx - 0x10] */ uint32_t A = ecx + esi - 0x10u; pnx_xmm[1] = pnx_ld128(A); }
                { /* movaps xmm2, xmmword ptr [esi + ecx] */ uint32_t A = ecx + esi; pnx_xmm[2] = pnx_ld128(A); }
                { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
                { /* mulps xmm1, xmm0 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[0]); }
                { /* mulps xmm2, xmm0 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[0]); }
                { /* movaps xmm0, xmmword ptr [ecx] */ uint32_t A = ecx; pnx_xmm[0] = pnx_ld128(A); }
                { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
                { /* movaps xmmword ptr [esi + ecx - 0x30], xmm0 */ uint32_t A = ecx + esi - 0x10u; pnx_st128(A, pnx_xmm[0]); }
                { /* movaps xmm0, xmmword ptr [ecx - 0x10] */ uint32_t A = ecx + 0x10u; pnx_xmm[0] = pnx_ld128(A); }
                { /* subps xmm0, xmm2 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[2]); }
                { /* movaps xmmword ptr [esi + ecx - 0x20], xmm0 */ uint32_t A = ecx + esi; pnx_st128(A, pnx_xmm[0]); }
                { /* movaps xmm0, xmmword ptr [ecx - 0x20] */ uint32_t A = ecx; pnx_xmm[0] = pnx_ld128(A); }
                { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
                { /* movaps xmmword ptr [ecx - 0x20], xmm0 */ uint32_t A = ecx; pnx_st128(A, pnx_xmm[0]); }
                { /* movaps xmm0, xmmword ptr [ecx - 0x10] */ uint32_t A = ecx + 0x10u; pnx_xmm[0] = pnx_ld128(A); }
                { /* addps xmm0, xmm2 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[2]); }
                { /* movaps xmmword ptr [ecx - 0x10], xmm0 */ uint32_t A = ecx + 0x10u; pnx_st128(A, pnx_xmm[0]); }
                if (ecx + 0x20u < edx)
                {
                    ecx = ecx + 0x20u;
                    goto L_102cd86a;
                }
                ecx = ecx + 0x20u;
            }
            esi = al_m181c;
        }
        xi_st32(pnx_sp0 + (-6188), (uint32_t)(al_m1824 + esi));
        if ((int32_t)(al_m1824 + esi) < 128)
        {
            ecx = al_m1818 + ecx;
            edi = al_m1820 + edi;
            al_m181c = al_m1824 + esi;
            esi = al_m1824 + esi;
            goto L_102cd81b;
        }
        eax = al_m1824;
        edi = eax;
    }
    xi_st32(pnx_sp0 + (-6196), (uint32_t)((uint32_t)((int32_t)edi >> 1u)));
    if ((int32_t)(uint32_t)((int32_t)edi >> 1u) >= 2)
    {
        al_m1824 = (uint32_t)((int32_t)edi >> 1u);
        edi = (uint32_t)((int32_t)edi >> 1u);
        goto L_102cd7d9;
    }
    { /* movaps xmm5, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-6176)); pnx_xmm[5] = pnx_ld128(A); }
    xi_st32(pnx_sp0 + (-6192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edx = 0x103cc304u;
    al_m1820 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
L_102cd901: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    { /* movaps xmm1, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm0, xmmword ptr [eax - 0x10] */ uint32_t A = eax - 0x10u; pnx_xmm[0] = pnx_ld128(A); }
    { /* subps xmm0, xmm1 */ pnx_xmm[0] = sse_subps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss xmm2, dword ptr [eax + 0x103cb6dc] */ uint32_t A = 0x103cb6dcu + t11 * 0x10u; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm2, xmm2, 0 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[2], 0); }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm4, xmm1 */ pnx_xmm[4] = pnx_xmm[1]; }
    { /* movaps xmm3, xmmword ptr [esp + eax + 0x30] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-16)) + t11 * 0x10u - 0x1800u; pnx_xmm[3] = pnx_ld128(A); }
    { /* movss xmm1, dword ptr [esi] */ uint32_t A = 0x103cb6d8u + t11 * 0x10u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* subps xmm2, xmm4 */ pnx_xmm[2] = sse_subps(pnx_xmm[2], pnx_xmm[4]); }
    { /* mulps xmm2, xmm5 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[5]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
    { /* movss xmm1, dword ptr [eax + 0x103cb6d0] */ uint32_t A = 0x103cb6d0u + t11 * 0x10u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    t12 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) + t11 * 0x10u - 0x1800u;
    xi_st32(pnx_sp0 + (-6184), (uint32_t)(t12));
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* movaps xmm6, xmm3 */ pnx_xmm[6] = pnx_xmm[3]; }
    { /* mulps xmm1, xmm2 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[2]); }
    { /* subps xmm6, xmm1 */ pnx_xmm[6] = sse_subps(pnx_xmm[6], pnx_xmm[1]); }
    { /* movaps xmmword ptr [edi + esi], xmm6 */ uint32_t A = al_m1814 - t11 * 0x10u + 0x7f0u; pnx_st128(A, pnx_xmm[6]); }
    { /* movss xmm1, dword ptr [eax + 0x103cb6d0] */ uint32_t A = 0x103cb6d0u + t11 * 0x10u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
    { /* addps xmm0, xmm4 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[4]); }
    { /* addps xmm3, xmm2 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmmword ptr [ecx + esi], xmm3 */ uint32_t A = al_m1814 + t11 * 0x10u + 0x800u; pnx_st128(A, pnx_xmm[3]); }
    { /* movss xmm1, dword ptr [eax + 0x103cb6d4] */ uint32_t A = 0x103cb6d4u + t11 * 0x10u; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [eax], xmm0 */ uint32_t A = t12; pnx_st128(A, pnx_xmm[0]); }
    xi_st32(pnx_sp0 + (-6192), (uint32_t)(al_m1820 - 0x20u));
    if ((int32_t)(edx - 4u) >= (int32_t)0x103cc108u)
    {
        eax = al_m1820 - 0x20u;
        edx = edx - 4u;
        al_m1820 = al_m1820 - 0x20u;
        goto L_102cd901;
    }
    eax = arg1 + 0x1440u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6152));
    esi = 0x80u;
L_102cd9e2: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));
    xi_st32(XI_PTR(unsigned char *, eax) + (-512), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, eax) + (512), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (1024), (uint32_t)(t15));
    if (esi != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 0x10u;
        esi = esi - 1u;
        goto L_102cd9e2;
    }
    xi_st32(pnx_sp0 + (-6184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-6188), (uint32_t)(0x228u));
    xi_st32(pnx_sp0 + (-6192), (uint32_t)(arg1 + 0x1a40u));
    al_m181c = 0x228u;
    al_m1818 = 0u;
    al_m1820 = arg1 + 0x1a40u;
L_102cda2a: ;
    t16 = al_m181c + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + 0x1000u;
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    arg_0x10 = (uint32_t)(t16);
    eax = al_m181c + t17;
    edx = al_m1820;
    edi = t16;
L_102cda46: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 4u)
    {
        ecx = edi + xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * 0x10u - 0xff0u;
        esi = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        goto L_102cda6a;
    }
    ecx = edi + xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * 0x10u - 0xff0u;
    esi = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    if (ecx >= edi) goto L_102cdbf8;
    eax = ecx;
L_102cdaed: ;
    xi_st32(pnx_sp0 + (-6180), (uint32_t)(edx + 8u));
    t28 = esi * 7u + xi_ld32(XI_PTR(unsigned char *, edx) + (12));
    t29 = t28 + xi_ld32(XI_PTR(unsigned char *, edx) + (12)) - esi;
    t30 = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t28 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t28 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d31));
    t32 = t29 + t30 - esi;
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t29 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t29 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((float)d33));
    t34 = t30 + t32 - esi;
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t32 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t32 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (32)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)((float)d35));
    t36 = t30 + t34 - esi;
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t34 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t34 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (48)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)((float)d37));
    t38 = t30 + t36 - esi;
    t39 = t30 + t38 - esi;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t36 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t36 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (64)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)((float)d40));
    t41 = arg_0x10;
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t38 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t38 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (80)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)((float)d42));
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + (t39 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444c8u + (t39 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (96)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((float)d43));
    if (eax + 0x70u < t41)
    {
        eax = eax + 0x70u;
        edi = t41;
        al_m1814 = edx + 8u;
        goto L_102cda42;
    }
L_102cdbf8: ;
    xi_st32(pnx_sp0 + (-6184), (uint32_t)(al_m1818 + 1u));
    xi_st32(pnx_sp0 + (-6188), (uint32_t)(al_m181c + 4u));
    xi_st32(pnx_sp0 + (-6192), (uint32_t)(al_m1820 + 0x40u));
    if ((int32_t)(al_m1818 + 1u) < (int32_t)arg2)
    {
        al_m181c = al_m181c + 4u;
        al_m1818 = al_m1818 + 1u;
        al_m1820 = al_m1820 + 0x40u;
        goto L_102cda27;
    }
    eax = al_m1818 + 1u;
    edx = al_m1820 + 0x40u;
    *out_edx = edx;
    return;
L_102cda27: ;
    goto L_102cda2a;
L_102cda42: ;
    edx = al_m1814;
    goto L_102cda46;
L_102cda6a: ;
    d18 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + esi * 4u));
    xi_stf32(pnx_sp0 + (-6196), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344488u + esi * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d19));
    if (eax + 0x10u >= ecx)
    {
        eax = eax + 0x10u;
        goto L_102cdaed;
    }
    eax = eax + 0x10u;
    al_m1824_f = d18;
L_102cda82: ;
    d20 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((float)d21));
    d22 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (32)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)((float)d22));
    d23 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (48)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)((float)d23));
    d24 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (64)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)((float)d24));
    d25 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (80)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)((float)d25));
    d26 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (96)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)((float)d26));
    d27 = xi_fr(pnx_fcw, al_m1824_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (112)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (112), (uint32_t)((float)d27));
    if (eax + 0x80u < ecx)
    {
        eax = eax + 0x80u;
        goto L_102cda82;
    }
    eax = eax + 0x80u;
    goto L_102cdaed;
}
