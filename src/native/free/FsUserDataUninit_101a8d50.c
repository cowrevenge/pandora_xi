/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataUninit_101a8d50.h"
#include "FsUserDataArchive_Destroy_101b9e90.h"

void FsUserDataUninit(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsUserDataArchive_Destroy(0u, 0u, in_eax), 0u);
      return;
/* COW_LIFTED END */
}
