/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103163db.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CatchGuardHandler_103163db.h"
#include "free_InternalCxxFrameHandler_10320fb3_10320fb3.h"

void CatchGuardHandler(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    free_InternalCxxFrameHandler_10320fb3(0u, XI_CAST(unsigned char *, param_1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fs_base, in_ebp, in_ebx, in_esi, (pnx_esp - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
