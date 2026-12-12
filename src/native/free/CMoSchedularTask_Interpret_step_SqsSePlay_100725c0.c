/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100725c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_SqsSePlay_100725c0.h"
#include "SqsSePlay_10072290.h"

void CMoSchedularTask_Interpret_step_SqsSePlay(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_4 == 0xffffffff) {
        SqsSePlay(XI_CAST(unsigned char *, in_ecx), param_1, param_2, param_3, 0u, &pnx_callee_edx);
        *out_eax = (uint32_t)(param_1); return;
      }
      XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d130u)) + 1);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10072610u)(param_1, param_2, param_3 & param_4, param_4, (XI_GLOBAL(uint32_t, 0x1047d130u)), 0);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
