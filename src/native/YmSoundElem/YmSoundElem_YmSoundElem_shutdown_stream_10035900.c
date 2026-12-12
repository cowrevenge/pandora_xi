/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_shutdown_stream_10035900.h"
#include "operator_delete_10311bf0.h"

void YmSoundElem_YmSoundElem_shutdown_stream(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
        ((uint32_t (*)(void))(uintptr_t)0x10245ed0u)();
        iVar1 = (XI_GLOBAL(uint32_t, 0x1046393cu));
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0) {
          ((uint32_t (*)(void))(uintptr_t)0x10245d50u)();
          operator_delete(iVar1, 0u);
          XI_GLOBAL(uint32_t, 0x1046393cu) = (uint32_t)(0);
;
        }
      }
      return;
/* COW_LIFTED END */
}
