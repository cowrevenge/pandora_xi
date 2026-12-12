/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"

void CTkItemInfo_OnUpdatePrimitive(uint32_t param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(param_1 + 0x34e));
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (846)));
;
      *(uint32_t *)((char *)(param_2) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (850)));
;
      return;
/* COW_LIFTED END */
}
