/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxMatrixCamera_10283d80.h"
#include "M4fTranspose_1027f090.h"

void sqgxMatrixCamera(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (M4fTranspose(XI_CAST(uint32_t *, in_ecx), XI_CAST(uint32_t *, in_eax)), 0u);
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1027f100u)((XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188);
      XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
