/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c1b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_finishAll_101c1b10.h"
#include "FsFileThreadManager_FsFileThreadManager_doAllEvents_1019fa40.h"

void XiFileImpl_finishAll(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FsFileThreadManager_FsFileThreadManager_doAllEvents(XI_CAST(struct FsFileThreadManager *, in_ecx), 0u, 0u);
    return;
      return;
/* COW_LIFTED END */
}
