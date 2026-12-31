/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_o_101c4c80.h"
#include "XiFileImpl_XiFileImpl_wait_file_size_101c2900.h"

void XiFileManager_XiFileManager_forward_o(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    XiFileImpl_XiFileImpl_wait_file_size(XI_CAST(struct XiFileImpl *, XI_CAST(struct XiFileImpl *, (*out_ecx))), (*out_edx), 0u, 0u, 0u, pnx_esp);
    return;
      return;
/* COW_LIFTED END */
}
