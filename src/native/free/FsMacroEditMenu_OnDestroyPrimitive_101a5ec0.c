/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu_OnDestroyPrimitive_101a5ec0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void FsMacroEditMenu_OnDestroyPrimitive(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 28u) = (uint8_t)(0);
;
      (TextInputFiles_CloseTextInput(in_ecx, in_eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
      (XiTextInputManager_textInputManagerOn(in_ecx, 0u, in_eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
