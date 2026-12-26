/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100172d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WinMain_Draw_wrapper_100172d0.h"
#include "WinMain_Draw_10017310.h"

void WinMain_Draw_wrapper(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (WinMain_Draw(param_1 + 4, 0x80800000, 0x80800000, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (*out_eax));
      *out_eax = (WinMain_Draw((in_esi + 516u), 2147516416u, 2147516416u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (*out_eax));
      *out_eax = (WinMain_Draw((in_esi + 1028u), 2147483776u, 2147483776u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
