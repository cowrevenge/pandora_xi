/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a35e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_call_helper_helper_shared_step_100a35e0.h"

void CTkChat_OnDrawPrimitive_call_helper_helper_shared_step(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      if (((XI_GLOBAL(uint32_t, 0x10485824u)) & 1) != 0) {
        uVar1 = (XI_GLOBAL(uint32_t, 0x1048568cu));
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
