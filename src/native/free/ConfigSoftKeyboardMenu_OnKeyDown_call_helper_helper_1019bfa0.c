/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper_1019bfa0.h"
#include "cow_net_clock_seconds_100dc080.h"

void ConfigSoftKeyboardMenu_OnKeyDown_call_helper_helper(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = cow_net_clock_seconds();
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
