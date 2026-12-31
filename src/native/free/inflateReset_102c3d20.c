/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflateReset_102c3d20.h"
#include "inflate_blocks_reset_102c70f0.h"

uint32_t inflateReset(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 0u) goto L_102c3d5b;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102c3d5b;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    t1 = -(xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) != 0u) & 7u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (inflate_blocks_reset(XI_CAST(unsigned char *, ecx), t2, arg1, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return 0u;
L_102c3d5b: ;
    return 0xfffffffeu;
    return 0u;
}
