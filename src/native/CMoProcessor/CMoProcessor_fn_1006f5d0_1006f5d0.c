/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f5d0_1006f5d0.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f5d0(struct CMoProcessor *self, uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t edx, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    { /* movaps xmm0, xmmword ptr [ecx] */ uint32_t A = arg1; pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [edx] */ uint32_t A = arg2; pnx_xmm[1] = pnx_ld128(A); }
    { /* mulps xmm0, xmm1 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[1]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm1, 0xe5 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 229); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0xe6 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 230); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* shufps xmm1, xmm1, 0xe7 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 231); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movss dword ptr [esp], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-4)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    *out_edx = arg2;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-4)));
    return in_eax;
    return 0u;
}
