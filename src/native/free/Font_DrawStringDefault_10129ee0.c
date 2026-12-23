/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_DrawStringDefault_10129ee0.h"
#include "Font_MeasureString_1011bfd0.h"

void Font_DrawStringDefault(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    Font_MeasureString(0u, 0u, in_eax, 1065353216u, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), in_eax, 1065353216u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
