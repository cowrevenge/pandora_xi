/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_SubStateInitCamera_10014200.h"
#include "App_AdvanceSeqStep_10010d00.h"

void App_SubStateInitCamera(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10014220u)(in_eax);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
      }
      (App_AdvanceSeqStep(XI_CAST(uint32_t *, in_ecx)), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
