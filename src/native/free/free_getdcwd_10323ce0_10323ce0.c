/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getdcwd_10323ce0_10323ce0.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_getdcwd_10323ce0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    (free_lock_1031d016(0u, XI_CAST(unsigned char *, 0u), in_ecx, 12u, in_ebp, in_ecx, in_edi, in_edx, in_esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      uVar1 = pnx_gcall(0x10323d09u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3));
      free_unlock_1031d077(12u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
