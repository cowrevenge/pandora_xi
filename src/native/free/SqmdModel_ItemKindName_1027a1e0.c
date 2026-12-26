/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_ItemKindName_1027a1e0.h"

void SqmdModel_ItemKindName(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0:
        *out_eax = (uint32_t)(0x103b3ee4u); return;
      case 1:
        *out_eax = (uint32_t)(0x103b3edcu); return;
      case 2:
        *out_eax = (uint32_t)(0x103b3ed4u); return;
      case 3:
        *out_eax = (uint32_t)(0x103b3eccu); return;
      case 4:
        *out_eax = (uint32_t)(0x1038a350u); return;
      case 5:
        *out_eax = (uint32_t)(0x103b3ec4u); return;
      default:
        *out_eax = (uint32_t)(0x103b3eb8u); return;
      }
/* COW_LIFTED END */
}
