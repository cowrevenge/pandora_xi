/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MakeGmQuery_100a4060.h"

void MakeGmQuery(uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10487f14u)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x1015eb70u)(in_eax);
        XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0);
;
      }
      XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(((uint32_t (*)(void))(uintptr_t)0x1015eac0u)());
;
      XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
