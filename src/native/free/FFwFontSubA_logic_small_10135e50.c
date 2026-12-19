/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_logic_small_10135e50.h"
#include "FFwFont_bit_math_small_10134ec0.h"

void FFwFontSubA_logic_small(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = (int)param_1 + 0x78;
      iVar1 = 0x10;
      do {
        (FFwFont_bit_math_small(iVar2, param_2), 0u);
        param_2 = param_2 + 4;
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
