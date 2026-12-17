/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubD_wraps_dtor_10258790.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubD_wraps_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1033ce8cu);
;
      (XiString_dtor(in_ecx, in_eax, in_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1033ce88u);
;
      return;
/* COW_LIFTED END */
}
