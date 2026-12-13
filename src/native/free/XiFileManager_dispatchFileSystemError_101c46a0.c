/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c46a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_dispatchFileSystemError_101c46a0.h"
#include "XiFileImpl_dispatchFileSystemError_101beb90.h"

void XiFileManager_dispatchFileSystemError(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XiFileImpl_dispatchFileSystemError(XI_CAST(uint32_t *, in_ecx), 0u, 0u, 0u);
    return;
      return;
/* COW_LIFTED END */
}
