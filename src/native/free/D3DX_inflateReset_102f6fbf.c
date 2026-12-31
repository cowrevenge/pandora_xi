/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6fbf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateReset_102f6fbf.h"
#include "D3DX_inflate_blocks_reset_103084da.h"

uint32_t D3DX_inflateReset(uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u) goto L_102f6ffa;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102f6ffa;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    t1 = -(xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) != 0u) & 7u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (D3DX_inflate_blocks_reset(0u, XI_CAST(unsigned char *, ecx), t2, arg1, 0u, in_ebx, in_edi, 0u, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_102f6ffa: ;
    *out_edx = 0u;
    return 0xfffffffeu;
    return 0u;
}
