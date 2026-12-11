/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_TestAny2AOr36_10120be0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

void Cell_TestAny2AOr36(uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (FsKeyboard_isCtrlDown(273554496u, 42u, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = (FsKeyboard_isCtrlDown(273554496u, 54u, &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
