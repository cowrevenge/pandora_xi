/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101beb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_dispatchFileSystemError_101beb90.h"
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"

uint32_t XiFileImpl_dispatchFileSystemError(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 496u)) == 0) {
        return 0;
      }
      return (FsFileThreadManager_FsFileThreadManager_handleErrors(XI_CAST(struct FsFileThreadManager *, (*out_ecx)), (*out_edx), pnx_esp, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
