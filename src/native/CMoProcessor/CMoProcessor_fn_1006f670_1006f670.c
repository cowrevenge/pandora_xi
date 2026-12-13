/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006f670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006f670_1006f670.h"
#include "pnx_simd.h"

uint32_t CMoProcessor_fn_1006f670(struct CMoProcessor *self, uint32_t arg1, uint32_t esi, uint32_t in_eax, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    { /* movups xmm0, xmmword ptr [esi] */ uint32_t A = arg1; pnx_xmm[0] = pnx_ld128(A); }
    { /* shufps xmm0, xmm0, 0x24 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 36); }
    { /* mulps xmm0, xmm0 */ pnx_xmm[0] = sse_mulps(pnx_xmm[0], pnx_xmm[0]); }
    { /* movaps xmm1, xmm0 */ pnx_xmm[1] = pnx_xmm[0]; }
    { /* shufps xmm1, xmm1, 0x55 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 85); }
    { /* addss xmm0, xmm1 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[1]); }
    { /* movhlps xmm2, xmm0 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[0]); }
    { /* addss xmm0, xmm2 */ pnx_xmm[0] = sse_addss(pnx_xmm[0], pnx_xmm[2]); }
    { /* sqrtss xmm0, xmm0 */ pnx_xmm[0] = sse_sqrtss(pnx_xmm[0], pnx_xmm[0]); }
    { /* movss dword ptr [esp + 4], xmm0 */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-4)); xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-4)));
    return in_eax;
    return 0u;
}
