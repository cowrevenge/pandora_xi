/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameTimeDiff_10103a50.h"
#include "ntGameTimeGet_101039e0.h"

void ntGameTimeDiff(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    uVar1 = pnx_callee_eax;
      if (param_1 < uVar1) {
        uVar1 = (param_1 - uVar1) - 1;
        *out_eax = (uint32_t)(~-(uint32_t)(0x7fffffff < uVar1) & uVar1); return;
      }
      *out_eax = (uint32_t)(param_1 - uVar1); return;
/* COW_LIFTED END */
}
