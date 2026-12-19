/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PushAndType_Init_101b5300.h"
#include "TextInputFiles_Nop_101908d0.h"

void PushAndType_Init(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 61704u)) == 1) {
        (TextInputFiles_Nop(), 0u);
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *(uint32_t *)((char *)(param_1) + 61704u) = (uint32_t)(1);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
