/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026dff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Copy_1026dff0.h"
#include "sqxfXformTD_Copy_step_sq_vec3_copy_1026e020.h"

void sqxfXformTD_Copy(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 124u, 272306240u, 126u);
      (sqxfXformTD_Copy_step_sq_vec3_copy(uVar1, param_1, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
