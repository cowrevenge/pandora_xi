/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"
#include "TextInputFiles_GetFileSizeByName_101c1f80.h"

void XiFileManager_getSaveDataFileSize(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    TextInputFiles_GetFileSizeByName(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), in_eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
