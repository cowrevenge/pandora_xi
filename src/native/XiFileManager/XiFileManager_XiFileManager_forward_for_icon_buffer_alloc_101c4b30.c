/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_icon_buffer_alloc_101c4b30.h"
#include "XiFileImpl_XiFileImpl_wait_file_by_kind_101c1be0.h"

void XiFileManager_XiFileManager_forward_for_icon_buffer_alloc(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_ebx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiFileImpl_XiFileImpl_wait_file_by_kind(XI_CAST(struct XiFileImpl *, in_ecx), in_edx, 0u, 0u, 0u, 0u, &pnx_callee_ebx), 0u);
    return;
      return;
/* COW_LIFTED END */
}
