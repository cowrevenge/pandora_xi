/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ab40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_set_tail_link_1003ab40.h"
#include "TexMgr_GetTailLink_1003aaf0.h"

void TexMgr_set_tail_link(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(TexMgr_GetTailLink(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(param_1));
      return;
/* COW_LIFTED END */
}
