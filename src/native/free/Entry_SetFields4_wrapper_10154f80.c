/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_SetFields4_wrapper_10154f80.h"
#include "Entry_SetFields4_10154fc0.h"

void Entry_SetFields4_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_edx = param_3;
*out_esi = (*out_ecx);
*out_eax = 0x103d3c84u;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x103d3c84u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x103d3c84u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10335138u));
      (Entry_SetFields4(XI_CAST(uint32_t *, in_esi), param_2, param_3, param_4, param_5), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
