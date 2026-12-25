/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f54f8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBuffer_dtor_102f54f8.h"
#include "operator_delete_10311bf0.h"

void CD3DXBuffer_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103485e0u);
;
      if ((*(uint32_t *)((char *)(param_1) + 12u)) != 0) {
        operator_delete((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      return;
/* COW_LIFTED END */
}
