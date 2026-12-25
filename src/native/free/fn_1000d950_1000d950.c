/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1000d950_1000d950.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t fn_1000d950(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0xau));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10312fd6(0x28u, (pnx_esp - 0x8u), &pnx_callee_ecx);
    xi_st32(self + (0), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
