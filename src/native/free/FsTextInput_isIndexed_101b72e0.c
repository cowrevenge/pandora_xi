/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b72e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_isIndexed_101b72e0.h"
#include "FsPhraseConstructor_isIndexed_101acbe0.h"

void FsTextInput_isIndexed(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsPhraseConstructor_isIndexed(in_ecx, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    return;
      return;
/* COW_LIFTED END */
}
