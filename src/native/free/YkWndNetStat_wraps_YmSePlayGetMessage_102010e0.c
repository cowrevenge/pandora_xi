/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102010e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_wraps_YmSePlayGetMessage_102010e0.h"
#include "YmSePlayGetMessage_10038010.h"
#include "config_get_value_10193850.h"

void YkWndNetStat_wraps_YmSePlayGetMessage(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(param_2);
;
      if (((int32_t)(param_2) <= (int32_t)((*(uint32_t *)((char *)(param_1) + 12u))))) {
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
        return;
      }
      iVar1 = (config_get_value(72u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 == 0) {
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
        return;
      }
      (YmSePlayGetMessage(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
      return;
/* COW_LIFTED END */
}
