/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fb390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXMatrixRotationY_102fb390.h"
#include "pnx_simd.h"

uint32_t sse2_D3DXMatrixRotationY(uint32_t arg1, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
uint32_t t1;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg_0x0));
    { /* movss xmm0, dword ptr [ebx + 0xc] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* movaps xmm1, xmmword ptr [0x109fa210] */ uint32_t A = 0x109fa210u; pnx_xmm[1] = pnx_ld128(A); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    { /* movaps xmmword ptr [ebp - 0x20], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x109fa200] */ uint32_t A = 0x109fa200u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmmword ptr [ebp - 0x30], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_st128(A, pnx_xmm[1]); }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x80u);
    pnx_gcall_at(pnx_esp, 0x10309be0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))));
    t1 = (*out_edx);
    { /* shufps xmm0, xmm0, 0x50 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 80); }
    { /* movaps xmm1, xmmword ptr [ebp - 0x30] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[1] = pnx_ld128(A); }
    { /* andps xmm0, xmmword ptr [ebp - 0x20] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_xmm[0] = sse_andps(pnx_xmm[0], pnx_ld128(A)); }
    { /* xorps xmm1, xmm0 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[0]); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x109fa1f0] */ uint32_t A = 0x109fa1f0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movups xmmword ptr [eax + 0x10], xmm1 */ uint32_t A = arg1 + 0x10u; pnx_st128(A, pnx_xmm[1]); }
    { /* movaps xmm1, xmmword ptr [0x109fa1e0] */ uint32_t A = 0x109fa1e0u; pnx_xmm[1] = pnx_ld128(A); }
    { /* shufps xmm0, xmm0, 0x46 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 70); }
    { /* movups xmmword ptr [eax + 0x20], xmm0 */ uint32_t A = arg1 + 0x20u; pnx_st128(A, pnx_xmm[0]); }
    { /* movups xmmword ptr [eax + 0x30], xmm1 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[1]); }
    *out_edx = t1;
    return arg1;
}
