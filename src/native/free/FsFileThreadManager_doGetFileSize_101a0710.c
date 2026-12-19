/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doGetFileSize_101a0710.h"
#include "XiFileBase_getFileSize_101be510.h"

void FsFileThreadManager_doGetFileSize(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_2 == 4) {
        uVar1 = XiFileBase_getFileSize(((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (*out_edx), (*out_edx), &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
