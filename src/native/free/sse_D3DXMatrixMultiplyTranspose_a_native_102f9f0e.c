/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f9f0e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXMatrixMultiplyTranspose_a_native_102f9f0e.h"
#include "pnx_simd.h"

uint32_t sse_D3DXMatrixMultiplyTranspose_a_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t in_ebp, uint32_t in_ebx, uint32_t machine_ebp, uint32_t arg_0x0, uint32_t *out_ebp, uint32_t *out_ebx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t t1;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102f9f21u: in_ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102f9f21;
    default: break;
    }
E_102f9f0e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
E_102f9f21:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg_0x0));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3d93a92au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3e59999au));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f372474u));
    { /* movss xmm0, dword ptr [ebx + 0x10] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (12)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movlps xmm1, qword ptr [eax + 8] */ uint32_t A = arg2 + 8u; pnx_xmm[1].q[0] = pnx_ld64(A); }
    { /* xorps xmm2, xmm2 */ pnx_xmm[2] = sse_xorps(pnx_xmm[2], pnx_xmm[2]); }
    { /* movhps xmm1, qword ptr [eax] */ uint32_t A = arg2; pnx_xmm[1].q[1] = pnx_ld64(A); }
    { /* movaps xmm3, xmm1 */ pnx_xmm[3] = pnx_xmm[1]; }
    { /* mulps xmm1, xmmword ptr [ebp - 0x20] */ uint32_t A = (uint32_t)(uintptr_t)(pnx_sp0 + (-48)); pnx_xmm[1] = sse_mulps(pnx_xmm[1], pnx_ld128(A)); }
    { /* movhlps xmm2, xmm1 */ pnx_xmm[2] = sse_movhlps(pnx_xmm[2], pnx_xmm[1]); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* addps xmm1, xmm2 */ pnx_xmm[1] = sse_addps(pnx_xmm[1], pnx_xmm[2]); }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    { /* shufps xmm2, xmm1, 1 */ pnx_xmm[2] = sse_shufps(pnx_xmm[2], pnx_xmm[1], 1); }
    { /* addss xmm1, xmm2 */ pnx_xmm[1] = sse_addss(pnx_xmm[1], pnx_xmm[2]); }
    { /* shufps xmm1, xmm1, 0 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 0); }
    { /* subps xmm3, xmm1 */ pnx_xmm[3] = sse_subps(pnx_xmm[3], pnx_xmm[1]); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    { /* movhps qword ptr [ecx], xmm3 */ uint32_t A = arg1; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[1])); }
    { /* movlps qword ptr [ecx + 8], xmm3 */ uint32_t A = arg1 + 8u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[3].q[0])); }
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return arg1;
    return 0u;
}
