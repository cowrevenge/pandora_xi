/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_set_source_1010b3d0.h"
#include "FDtDataSet_wraps_fclose_a_1010c6e0.h"
#include "FDtDataSet_wraps_fopen_1010c700.h"

uint32_t FDtDataSet_FDtDataSet_set_source(struct FDtDataSet *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    { pnx_callee_eax = (*out_eax); (FDtDataSet_wraps_fopen((uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)));
    t3 = (*out_edx);
    { *out_edx = t3; pnx_callee_esi = reg_esi; t4 = FDtDataSet_wraps_fclose_a((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_eax), (pnx_sp0_src - 0xcu), &reg_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | (uint8_t)t2;
}
