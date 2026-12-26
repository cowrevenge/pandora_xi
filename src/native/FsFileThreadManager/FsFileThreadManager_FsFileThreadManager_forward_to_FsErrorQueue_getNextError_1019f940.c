/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError_1019f940.h"
#include "FsErrorQueue_getNextError_101a0e30.h"

void FsFileThreadManager_FsFileThreadManager_forward_to_FsErrorQueue_getNextError(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsErrorQueue_getNextError(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
