/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1003fd70_1003fd70.h"
#include "YmElem_GetRgbInt_1003fcf0.h"

void YmScheduler_fn_1003fd70(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar2;
    bVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (48)) & 0xf;
      if ((bVar1 < 5) || (7 < bVar1)) {
        *out_eax = (uint32_t)(param_1 + 0x80); return;
      }
      iVar2 = (YmElem_GetRgbInt(param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(iVar2 + (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (52)) * 0x10); return;
/* COW_LIFTED END */
}
