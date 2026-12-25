/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103159d3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lockexit_103159d3_103159d3.h"
#include "free_lock_1031d016_1031d016.h"

void free_lockexit_103159d3(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (free_lock_1031d016(0u, XI_CAST(unsigned char *, 0u), param_1, 13u, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
