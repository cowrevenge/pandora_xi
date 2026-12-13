/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f6b0_1006f6b0.h"
#include "pnx_simd.h"

void CMoProcessor_fn_1006f6b0(uint32_t arg1, uint32_t esi, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
double d1;
    double d2;
    uint32_t eax;

    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1006f6e3;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1006f6e3;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (d2 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1006f725;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_1006f6e3: ;
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = arg1; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm7, xmm0 */ pnx_xmm[7] = pnx_xmm[0]; }
    { /* mulps xmm0, xmm0 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm1, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm0 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[0]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* sqrtss xmm0, xmm0 */ pnx_xmm[0] = sse_sqrtss(pnx_xmm[0], pnx_xmm[0]); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* divps xmm7, xmm0 */ pnx_xmm[7] = sse_divps(pnx_xmm[7], pnx_xmm[0]); }
    { /* movss dword ptr [esi], xmm7 */ uint32_t A = arg1; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[7].d[0])); }
    { /* shufps xmm7, xmm7, 9 */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 9); }
    { /* movss dword ptr [esi + 4], xmm7 */ uint32_t A = arg1 + 4u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[7].d[0])); }
    { /* shufps xmm7, xmm7, 1 */ pnx_xmm[7] = sse_shufps(pnx_xmm[7], pnx_xmm[7], 1); }
    { /* movss dword ptr [esi + 8], xmm7 */ uint32_t A = arg1 + 8u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[7].d[0])); }
L_1006f725: ;
    return;
}
