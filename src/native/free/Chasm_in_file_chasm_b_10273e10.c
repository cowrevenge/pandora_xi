/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chasm_in_file_chasm_b_10273e10.h"
#include "Chasm_noop_indirect_10273e00.h"
#include "sqMemFree_10276110.h"

void Chasm_in_file_chasm_b(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (Chasm_noop_indirect(), 0u);
      sqMemFree(uVar1, 0x103b24f4u, 0x153, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
