/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_AdvanceHelpTimer_call_helper_helper_1013a470.h"
#include "KaHelpMes_IsEmpty_10221740.h"

void TargetMenu_AdvanceHelpTimer_call_helper_helper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = KaHelpMes_IsEmpty(XI_CAST(unsigned char *, in_ecx));
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
