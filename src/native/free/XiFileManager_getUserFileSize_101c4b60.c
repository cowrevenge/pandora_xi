/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "TextInputFiles_SubmitPathKind4_101c1df0.h"

void XiFileManager_getUserFileSize(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    TextInputFiles_SubmitPathKind4(XI_CAST(unsigned char *, in_ecx), in_edx, in_eax, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    return;
      return;
/* COW_LIFTED END */
}
