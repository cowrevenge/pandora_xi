/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_QUEST_1007d240.h"

void cmdf_COM_QUEST(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668eccu))) + (104), (uint32_t)(0));
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(271941856u, 1u, 0u);
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
