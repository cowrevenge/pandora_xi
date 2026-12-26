/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_fn_101a1c60_101a1c60.h"
#include "TextInputFiles_CopyMcrEntry_101a1740.h"

void FsMacroContainer_fn_101a1c60(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 0) || (0x13 < param_2)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      (TextInputFiles_CopyMcrEntry((param_1 + 8264u), param_1 + 4 + param_2 * 0x17c, (param_1 + 8264u), out_eax), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8644), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8648), (uint32_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
