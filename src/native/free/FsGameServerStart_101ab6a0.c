/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameServerStart_101ab6a0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void FsGameServerStart(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = pnx_gcall(0x100fc3a0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_edx)), 2u, 180u, 270182992u);
      if (cVar1 == '\0') {
        (ErrorReport_NoOpVarargsB(), 0u);
      }
      return;
/* COW_LIFTED END */
}
