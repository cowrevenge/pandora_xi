/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101abe50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsHistory_reset_101a16b0.h"

void FsPhraseConstructor_resetResolving(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_eax = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsHistory_reset((*out_ecx), out_eax), (*out_eax));
      *(uint8_t *)((char *)(param_1) + 0u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 164u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 3184u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 3188u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
