/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103096f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXQuaternionSlerp_sse2_core_103096f0.h"
#include "pnx_simd.h"

void D3DXQuaternionSlerp_sse2_core(uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    uint32_t eax;
    const unsigned char *sp1 = pnx_sp0 + (-32);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edx));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    { /* movss xmm2, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi] */ uint32_t A = arg1; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm0, xmmword ptr [0x109fa790] */ uint32_t A = 0x109fa790u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [0x109fa790] */ uint32_t A = 0x109fa790u; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm0, xmm2 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[2]); }
    { /* andps xmm1, xmm3 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x10], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x20], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1008)); pnx_st128(A, pnx_xmm[1]); }
    { /* andnps xmm0, xmm2 */ pnx_xmm[0] = sse_andnps(pnx_xmm[0], pnx_xmm[2]); }
    { /* andnps xmm1, xmm3 */ pnx_xmm[1] = sse_andnps(pnx_xmm[1], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x190], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x1a0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* movaps xmm2, xmm0 */ pnx_xmm[2] = pnx_xmm[0]; }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* mulss xmm0, dword ptr [0x109fa780] */ uint32_t A = 0x109fa780u; pnx_xmm[0] = sse_mulss(pnx_xmm[0], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* mulss xmm1, dword ptr [0x109fa770] */ uint32_t A = 0x109fa770u; pnx_xmm[1] = sse_mulss(pnx_xmm[1], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* mulss xmm2, dword ptr [0x109fa760] */ uint32_t A = 0x109fa760u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* mulss xmm3, dword ptr [0x109fa750] */ uint32_t A = 0x109fa750u; pnx_xmm[3] = sse_mulss(pnx_xmm[3], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* cmpnleps xmm0, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_ld128(A), 6); }
    { /* movaps xmmword ptr [esp + 0x30], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-992)); pnx_st128(A, pnx_xmm[0]); }
    { /* cmpnleps xmm1, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[1] = sse_cmpps(pnx_xmm[1], pnx_ld128(A), 6); }
    { /* andnps xmm0, xmm1 */ pnx_xmm[0] = sse_andnps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-976)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = pnx_ld128(A); }
    { /* cmpnleps xmm0, xmm3 */ pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_xmm[3], 6); }
    { /* movaps xmmword ptr [esp + 0x70], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-928)); pnx_st128(A, pnx_xmm[0]); }
    { /* cmpnleps xmm2, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[2] = sse_cmpps(pnx_xmm[2], pnx_ld128(A), 6); }
    { /* andnps xmm1, xmm2 */ pnx_xmm[1] = sse_andnps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x50], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-960)); pnx_st128(A, pnx_xmm[1]); }
    { /* cmpnleps xmm3, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_ld128(A), 6); }
    { /* andnps xmm2, xmm3 */ pnx_xmm[2] = sse_andnps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0x60], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-944)); pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[0] = pnx_ld128(A); }
    { /* andps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-992)); pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm2, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa740] */ uint32_t A = 0x109fa740u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* subss xmm1, xmm2 */ pnx_xmm[1] = sse_subss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-976)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm2, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa730] */ uint32_t A = 0x109fa730u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* subss xmm1, xmm2 */ pnx_xmm[1] = sse_subss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-960)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm2, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa720] */ uint32_t A = 0x109fa720u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* subss xmm1, xmm2 */ pnx_xmm[1] = sse_subss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-944)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[1] = pnx_ld128(A); }
    { /* xorps xmm1, xmmword ptr [0x109fa790] */ uint32_t A = 0x109fa790u; pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_ld128(A)); }
    { /* andps xmm1, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-928)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0x170], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[0] = pnx_ld128(A); }
    { /* andps xmm0, xmmword ptr [esp + 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-992)); pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm2, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa740] */ uint32_t A = 0x109fa740u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* addss xmm1, xmm2 */ pnx_xmm[1] = sse_addss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-976)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm2, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa730] */ uint32_t A = 0x109fa730u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* addss xmm1, xmm2 */ pnx_xmm[1] = sse_addss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-960)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm2, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x190] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-640)); pnx_xmm[1] = pnx_ld128(A); }
    { /* mulss xmm2, dword ptr [0x109fa720] */ uint32_t A = 0x109fa720u; pnx_xmm[2] = sse_mulss(pnx_xmm[2], xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0)); }
    { /* addss xmm1, xmm2 */ pnx_xmm[1] = sse_addss(pnx_xmm[1], pnx_xmm[2]); }
    { /* andps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-944)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [esp + 0x1a0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-624)); pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-928)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm1, xmm0 */ pnx_xmm[1] = sse_orps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x180], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm0, xmmword ptr [0x109fa710] */ uint32_t A = 0x109fa710u; pnx_xmm[0] = pnx_ld128(A); }
    { /* andps xmm0, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-976)); pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* movaps xmm1, xmmword ptr [0x109fa700] */ uint32_t A = 0x109fa700u; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-960)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x109fa6f0] */ uint32_t A = 0x109fa6f0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-944)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x109fa6e0] */ uint32_t A = 0x109fa6e0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm1, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-928)); pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* orps xmm0, xmm1 */ pnx_xmm[0] = sse_orps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmmword ptr [esp + 0xa0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-880)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm2, xmmword ptr [0x109fa6d0] */ uint32_t A = 0x109fa6d0u; pnx_xmm[2] = pnx_ld128(A); }
    { /* andps xmm2, xmmword ptr [esp + 0x40] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-976)); pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_ld128(A)); }
    { /* movaps xmm3, xmmword ptr [0x109fa6c0] */ uint32_t A = 0x109fa6c0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* andps xmm3, xmmword ptr [esp + 0x50] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-960)); pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* orps xmm2, xmm3 */ pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [0x109fa6b0] */ uint32_t A = 0x109fa6b0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* andps xmm3, xmmword ptr [esp + 0x60] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-944)); pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* orps xmm2, xmm3 */ pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [0x109fa6a0] */ uint32_t A = 0x109fa6a0u; pnx_xmm[3] = pnx_ld128(A); }
    { /* andps xmm3, xmmword ptr [esp + 0x70] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-928)); pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* orps xmm2, xmm3 */ pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_xmm[3]); }
    { /* movaps xmmword ptr [esp + 0xb0], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-864)); pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x170] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-672)); pnx_xmm[0] = pnx_ld128(A); }
    { /* cvtps2pd xmm0, xmm0 */ pnx_xmm[0] = sse_cvtps2pd(pnx_xmm[0]); }
    { /* movapd xmmword ptr [esp + 0xc0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-848)); pnx_st128(A, pnx_xmm[0]); }
    { /* movaps xmm2, xmmword ptr [esp + 0x180] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_xmm[2] = pnx_ld128(A); }
    { /* cvtps2pd xmm2, xmm2 */ pnx_xmm[2] = sse_cvtps2pd(pnx_xmm[2]); }
    { /* movapd xmmword ptr [esp + 0xe0], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-816)); pnx_st128(A, pnx_xmm[2]); }
    { /* movaps xmm0, xmmword ptr [esp + 0x180] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-656)); pnx_xmm[0] = pnx_ld128(A); }
    { /* rcpss xmm0, xmm0 */ pnx_xmm[0] = sse_rcpss(pnx_xmm[0], pnx_xmm[0]); }
    { /* cvtps2pd xmm0, xmm0 */ pnx_xmm[0] = sse_cvtps2pd(pnx_xmm[0]); }
    { /* movapd xmmword ptr [esp + 0x110], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-768)); pnx_st128(A, pnx_xmm[0]); }
    { /* mulpd xmm0, xmmword ptr [esp + 0xe0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-816)); pnx_xmm[0] = sse_mulpd(pnx_xmm[0], pnx_ld128(A)); }
    { /* movapd xmmword ptr [esp + 0x130], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-736)); pnx_st128(A, pnx_xmm[0]); }
    { /* mulpd xmm0, xmm0 */ pnx_xmm[0] = sse_mulpd(pnx_xmm[0], pnx_xmm[0]); }
    { /* movapd xmm2, xmmword ptr [0x109fa690] */ uint32_t A = 0x109fa690u; pnx_xmm[2] = pnx_ld128(A); }
    { /* subpd xmm2, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-736)); pnx_xmm[2] = sse_subpd(pnx_xmm[2], pnx_ld128(A)); }
    { /* movapd xmmword ptr [esp + 0x150], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-704)); pnx_st128(A, pnx_xmm[2]); }
    { /* subpd xmm2, xmmword ptr [esp + 0x130] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-736)); pnx_xmm[2] = sse_subpd(pnx_xmm[2], pnx_ld128(A)); }
    { /* addpd xmm0, xmm2 */ pnx_xmm[0] = sse_addpd(pnx_xmm[0], pnx_xmm[2]); }
    { /* mulpd xmm0, xmmword ptr [esp + 0x150] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-704)); pnx_xmm[0] = sse_mulpd(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulpd xmm0, xmmword ptr [esp + 0x110] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-768)); pnx_xmm[0] = sse_mulpd(pnx_xmm[0], pnx_ld128(A)); }
    { /* mulpd xmm0, xmmword ptr [esp + 0xc0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-848)); pnx_xmm[0] = sse_mulpd(pnx_xmm[0], pnx_ld128(A)); }
    { /* movapd xmmword ptr [esp + 0x1b0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_st128(A, pnx_xmm[0]); }
    { /* andpd xmm0, xmmword ptr [0x109fa680] */ uint32_t A = 0x109fa680u; pnx_xmm[0] = sse_andpd(pnx_xmm[0], pnx_ld128(A)); }
    { /* cvtpd2ps xmm2, xmm0 */ pnx_xmm[2] = sse_cvtpd2ps(pnx_xmm[0]); }
    { /* movaps xmmword ptr [esp + 0x1d0], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_st128(A, pnx_xmm[2]); }
    { /* movapd xmm2, xmmword ptr [esp + 0x1b0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-608)); pnx_xmm[2] = pnx_ld128(A); }
    { /* subpd xmm2, xmm0 */ pnx_xmm[2] = sse_subpd(pnx_xmm[2], pnx_xmm[0]); }
    { /* cvtpd2ps xmm0, xmm2 */ pnx_xmm[0] = sse_cvtpd2ps(pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x100], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-784)); pnx_st128(A, pnx_xmm[0]); }
    { /* movss xmm0, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm1, dword ptr [edx] */ uint32_t A = arg2; pnx_xmm[1] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm2, dword ptr [esi] */ uint32_t A = arg1; pnx_xmm[2] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movss xmm3, dword ptr [esi] */ uint32_t A = arg1; pnx_xmm[3] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* andps xmm0, xmmword ptr [0x109fa670] */ uint32_t A = 0x109fa670u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* andps xmm1, xmmword ptr [0x109fa670] */ uint32_t A = 0x109fa670u; pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_ld128(A)); }
    { /* andps xmm2, xmmword ptr [0x109fa670] */ uint32_t A = 0x109fa670u; pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_ld128(A)); }
    { /* andps xmm3, xmmword ptr [0x109fa670] */ uint32_t A = 0x109fa670u; pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_ld128(A)); }
    { /* cmpnltps xmm0, xmmword ptr [0x109fa660] */ uint32_t A = 0x109fa660u; pnx_xmm[0] = sse_cmpps(pnx_xmm[0], pnx_ld128(A), 5); }
    { /* cmpltps xmm1, xmmword ptr [0x109fa650] */ uint32_t A = 0x109fa650u; pnx_xmm[1] = sse_cmpps(pnx_xmm[1], pnx_ld128(A), 1); }
    { /* cmpnltps xmm2, xmmword ptr [0x109fa660] */ uint32_t A = 0x109fa660u; pnx_xmm[2] = sse_cmpps(pnx_xmm[2], pnx_ld128(A), 5); }
    { /* cmpltps xmm3, xmmword ptr [0x109fa650] */ uint32_t A = 0x109fa650u; pnx_xmm[3] = sse_cmpps(pnx_xmm[3], pnx_ld128(A), 1); }
    { /* andps xmm0, xmm1 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[1]); }
    { /* andps xmm2, xmm3 */ pnx_xmm[2] = sse_andps(pnx_xmm[2], pnx_xmm[3]); }
    { /* andps xmm0, xmm2 */ pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_xmm[2]); }
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    { /* movmskps eax, xmm0 */ eax = (uint32_t)(sse_movmskps(pnx_xmm[0])); }
    if (!(eax & 1u))
    {
        d1 = (double)(float)xi_fr(pnx_fcw, atan2((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
        xi_stf32(pnx_sp0 + (-1024), (float)((float)d1));
        { /* movss xmm0, dword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    }
    else
    {
        { /* movaps xmm1, xmmword ptr [0x109fa640] */ uint32_t A = 0x109fa640u; pnx_xmm[1] = pnx_ld128(A); }
        { /* movaps xmm0, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)); pnx_xmm[0] = pnx_ld128(A); }
        { /* psrad xmm0, 0x1f */ pnx_xmm[0] = sse2_psrad(pnx_xmm[0], (uint64_t)0x1Fu); }
        { /* andps xmm1, xmm0 */ pnx_xmm[1] = sse_andps(pnx_xmm[1], pnx_xmm[0]); }
        { /* andps xmm0, xmmword ptr [0x109fa630] */ uint32_t A = 0x109fa630u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
        { /* movaps xmmword ptr [esp + 0x80], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-912)); pnx_st128(A, pnx_xmm[1]); }
        { /* movaps xmmword ptr [esp + 0x90], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-896)); pnx_st128(A, pnx_xmm[0]); }
        { /* movaps xmm1, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[1] = pnx_ld128(A); }
        { /* mulps xmm1, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
        { /* movaps xmm0, xmm1 */ pnx_xmm[0] = pnx_xmm[1]; }
        { /* mulps xmm1, xmm1 */ pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_xmm[1]); }
        { /* movaps xmm2, xmmword ptr [0x109fa620] */ uint32_t A = 0x109fa620u; pnx_xmm[2] = pnx_ld128(A); }
        { /* movaps xmm3, xmmword ptr [0x109fa610] */ uint32_t A = 0x109fa610u; pnx_xmm[3] = pnx_ld128(A); }
        { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
        { /* mulps xmm3, xmm1 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[1]); }
        { /* addps xmm2, xmmword ptr [0x109fa600] */ uint32_t A = 0x109fa600u; pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
        { /* addps xmm3, xmmword ptr [0x109fa5f0] */ uint32_t A = 0x109fa5f0u; pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_ld128(A)); }
        { /* mulps xmm2, xmm1 */ pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_xmm[1]); }
        { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
        { /* addps xmm2, xmm3 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[3]); }
        { /* mulps xmm2, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[2] = sse_mulps(pnx_xmm[2], pnx_ld128(A)); }
        { /* movaps xmm1, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[1] = pnx_ld128(A); }
        { /* movaps xmm0, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[0] = pnx_ld128(A); }
        { /* andps xmm0, xmmword ptr [0x109fa5e0] */ uint32_t A = 0x109fa5e0u; pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
        { /* movaps xmmword ptr [esp + 0x1d0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_st128(A, pnx_xmm[0]); }
        { /* subps xmm1, xmm0 */ pnx_xmm[1] = sse_subps(pnx_xmm[1], pnx_xmm[0]); }
        { /* movaps xmmword ptr [esp + 0x1e0], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_st128(A, pnx_xmm[1]); }
        { /* movaps xmm1, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)); pnx_xmm[1] = pnx_ld128(A); }
        { /* xorps xmm1, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-896)); pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_ld128(A)); }
        { /* movaps xmm0, xmmword ptr [esp + 0x100] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-784)); pnx_xmm[0] = pnx_ld128(A); }
        { /* addps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-880)); pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
        { /* addps xmm0, xmm1 */ pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_xmm[1]); }
        { /* addps xmm0, xmmword ptr [esp + 0x1e0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-560)); pnx_xmm[0] = sse_addps(pnx_xmm[0], pnx_ld128(A)); }
        { /* addps xmm2, xmm0 */ pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_xmm[0]); }
        { /* addps xmm2, xmmword ptr [esp + 0x1d0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-576)); pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
        { /* addps xmm2, xmmword ptr [esp + 0xb0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-864)); pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
        { /* orps xmm2, xmmword ptr [esp + 0x10] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)); pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_ld128(A)); }
        { /* addps xmm2, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-912)); pnx_xmm[2] = sse_addps(pnx_xmm[2], pnx_ld128(A)); }
        { /* orps xmm2, xmmword ptr [esp + 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-1008)); pnx_xmm[2] = sse_orps(pnx_xmm[2], pnx_ld128(A)); }
        { /* movss xmm0, xmm2 */ pnx_xmm[0].d[0] = pnx_xmm[2].d[0]; }
    }
    return;
}
