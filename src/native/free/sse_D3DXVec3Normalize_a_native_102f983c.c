/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f983c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXVec3Normalize_a_native_102f983c.h"
#include "pnx_simd.h"

uint32_t sse_D3DXVec3Normalize_a_native(uint32_t pnx_entry, uint32_t arg1, uint32_t eax, uint32_t ebx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_ebp, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t edx;
    uint32_t t1;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102f9851u: in_edx = (*out_edx); in_ebp = machine_ebp; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_102f9851;
    case 0x102f9870u: edx = (*out_edx); goto E_102f9870;
    default: break;
    }
E_102f983c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
E_102f9851:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg_0x0));
    { /* movss xmm0, dword ptr [ebx + 0xc] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(8)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
    { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);

    pnx_gcall_at(pnx_esp, 0x10309370u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t1 = (*out_edx);
    edx = t1;
E_102f9870:
    { /* movaps xmm1, xmmword ptr [0x109fa050] */ uint32_t A = 0x109fa050u; pnx_xmm[1] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [0x109fa030] */ uint32_t A = 0x109fa030u; pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm3, xmm0 */ pnx_xmm[3] = pnx_xmm[0]; }
    { /* movaps xmm0, xmmword ptr [0x109fa040] */ uint32_t A = 0x109fa040u; pnx_xmm[0] = pnx_ld128(A); }
    { /* movups xmmword ptr [eax], xmm1 */ uint32_t A = arg1; pnx_st128(A, pnx_xmm[1]); }
    { /* movss dword ptr [eax + 0x10], xmm0 */ uint32_t A = arg1 + 0x10u; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movaps xmm1, xmm3 */ pnx_xmm[1] = pnx_xmm[3]; }
    { /* movlps qword ptr [eax + 0x14], xmm1 */ uint32_t A = arg1 + 0x14u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
    { /* shufps xmm1, xmm1, 0x11 */ pnx_xmm[1] = sse_shufps(pnx_xmm[1], pnx_xmm[1], 17); }
    { /* movlps qword ptr [eax + 0x1c], xmm0 */ uint32_t A = arg1 + 0x1cu; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[0].q[0])); }
    { /* xorps xmm1, xmm2 */ pnx_xmm[1] = sse_xorps(pnx_xmm[1], pnx_xmm[2]); }
    { /* movss dword ptr [eax + 0x2c], xmm0 */ uint32_t A = arg1 + 0x2cu; xi_st32(XI_PTR(unsigned char *, A) + (0), (uint32_t)(pnx_xmm[0].d[0])); }
    { /* movlps qword ptr [eax + 0x24], xmm1 */ uint32_t A = arg1 + 0x24u; xi_st64(XI_PTR(unsigned char *, A) + (0), (uint64_t)(pnx_xmm[1].q[0])); }
    { /* movups xmmword ptr [eax + 0x30], xmm0 */ uint32_t A = arg1 + 0x30u; pnx_st128(A, pnx_xmm[0]); }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return arg1;
    return 0u;
}
