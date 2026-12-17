/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320284.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isindst_10320284_10320284.h"
#include "free_isindst_lk_103202a5_103202a5.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_isindst_10320284(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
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
    (free_lock_1031d016(0u, XI_CAST(unsigned char *, 0u), in_ecx, 11u, in_ebp, in_ecx, in_edi, in_edx, in_esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      uVar1 = free_isindst_lk_103202a5(XI_CAST(unsigned char *, in_ecx), param_1, 0u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      free_unlock_1031d077(11u, in_eax, in_edx, &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
