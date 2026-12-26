/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_InitModel_1026e550.h"
#include "SqVec_ZeroDwords_10274660.h"

void StAvatar_InitModel(uint32_t *param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 136u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 144u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(1);
;
      *(uint8_t *)((char *)(param_1) + 4u) = (uint8_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 132u) = (uint32_t)(0x3f800000);
;
      *(uint32_t *)((char *)(param_1) + 148u) = (uint32_t)(0x3f060a92);
;
      (SqVec_ZeroDwords(XI_CAST(uint32_t *, (in_esi + 152u))), 0u);
      *(uint32_t *)((char *)(param_1) + 140u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 164u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 168u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
