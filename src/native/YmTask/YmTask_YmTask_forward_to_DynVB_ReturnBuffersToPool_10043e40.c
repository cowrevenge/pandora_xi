/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool_10043e40.h"
#include "YmTask_fn_10043f00_10043f00.h"

void YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0x1032afd4u));
    reg_eax = YmTask_fn_10043f00(XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(param_1)), in_eax, in_edx, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    return;
}
