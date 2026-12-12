/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_SetGlobalAndClearCamera_10017670.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "Camera_ClearByte0A_10014ce0.h"

void App_SetGlobalAndClearCamera(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x10010520u)();
      (App_SetGlobalAndClearCamera_set_global_helper(1u), 0u);
      (Camera_ClearByte0A(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
