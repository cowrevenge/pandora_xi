/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDataMcb_SysInit_wrapper_a_10028810.h"
#include "YmDataMcb_SysInit_10028740.h"

void YmDataMcb_SysInit_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmDataMcb_SysInit((*out_ecx), (*out_eax), XI_CAST(uint32_t *, 272986316u), XI_CAST(uint32_t *, 272986320u)), 0u);
      return;
/* COW_LIFTED END */
}
