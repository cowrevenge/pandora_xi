/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_do_M4fInverse_a_10283e80.h"
#include "M4fInverse_1027f100.h"
#include "SqMat44_Multiply_10280160.h"

void SqgxContext_do_M4fInverse_a(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x94u;
double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x98u);
    M4fInverse(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t1, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t2 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    pnx_esp = pnx_sp0_src - 0x80u;
    (SqMat44_Multiply((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = xi_ld32(pnx_sp0 + (-72));
    t4 = xi_ld32(pnx_sp0 + (-76));
    d5 = (double)xi_ldf32(pnx_sp0 + (-80));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    *out_edx = t4;
    return;
}
