/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a5150_102a5150.h"
#include "fn_102a5080_102a5080.h"
#include "fn_102b3d20_102b3d20.h"

void fn_102a5150(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = fn_102a5080(arg1, t1, (pnx_esp - 0xcu), t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (fn_102b3d20(arg1 + 0x40u, t2, arg2, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
