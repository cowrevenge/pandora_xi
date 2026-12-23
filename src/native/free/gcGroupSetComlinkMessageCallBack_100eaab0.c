/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupSetComlinkMessageCallBack_100eaab0.h"
#include "gcGroupGetComlinkMessage_100eac70.h"

void gcGroupSetComlinkMessageCallBack(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9834 + (param_1 & 0xff) * 4), (uint32_t)(param_4));
      gcGroupGetComlinkMessage(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
