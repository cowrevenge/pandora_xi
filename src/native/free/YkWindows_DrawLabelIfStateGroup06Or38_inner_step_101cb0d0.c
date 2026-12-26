/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_101cb0d0.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2_101cb110.h"

void YkWindows_DrawLabelIfStateGroup06Or38_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_4;
*out_ecx = param_3;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(param_1, param_2, param_3, param_4, 0x40000000, 0x3f800000, 0x3f800000, 0x3f800000, (*out_edx), (pnx_esp - 0x24u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
