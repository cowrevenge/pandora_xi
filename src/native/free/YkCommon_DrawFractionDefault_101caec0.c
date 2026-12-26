/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101caec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawFractionDefault_101caec0.h"
#include "YkCommon_DrawFractionRange_101cad00.h"

void YkCommon_DrawFractionDefault(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_6;
*out_ecx = param_5;
*out_edx = param_4;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkCommon_DrawFractionRange(param_1, param_2, param_3, param_4, param_5, param_6, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, 0u, 0u, (pnx_esp - 0x2cu), param_2, param_5, param_6, 0x3f800000, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
