/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

void CMoOtTask_CMoOtTask_ctor_step_SetCaster(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(param_3));
      (CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x54)), in_esi, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      (CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x54)), in_esi, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
