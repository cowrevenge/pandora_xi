/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102683b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_SetRate_inner_102683b0.h"
#include "CMediaPosition_ctor_inner_10266fd0.h"

uint32_t CSourceSeeking_SetRate_inner(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
const unsigned char *sp1 = pnx_sp0 + (-8);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CMediaPosition_ctor_inner((uint32_t)(uintptr_t)(self), arg1, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(arg4));
    xi_st32(self + (40), (uint32_t)(0xffffffffu));
    xi_st32(self + (44), (uint32_t)(0x7fffffffu));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0x3ff00000u));
    *out_edx = arg4;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
