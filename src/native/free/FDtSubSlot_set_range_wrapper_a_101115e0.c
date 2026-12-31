/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101115e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_set_range_wrapper_a_101115e0.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_FDtSubSlot_set_range_10110a70.h"

void FDtSubSlot_set_range_wrapper_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (12)) == (int32_t)(*(uint32_t *)((char *)(param_1) + 4u))) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (16)) == 0) {
          *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(param_3);
;
          *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(param_2);
;
          return;
        }
        iVar1 = (FDtHist_wraps_LinkedText_shared_step(XI_CAST(uint32_t *, (*out_ecx)), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (16)), &pnx_callee_eax), pnx_callee_eax);
        if (iVar1 != 0) {
          (FDtSubSlot_FDtSubSlot_set_range(XI_CAST(uint32_t *, (*out_ecx)), param_2, param_3), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
