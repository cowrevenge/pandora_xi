/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetSetting41_1019c590.h"
#include "config_get_value_10193850.h"

void TextInputFiles_GetSetting41(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (config_get_value(65u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
      if (-1 < iVar1) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x103113c6u)(1u);
      }
      return;
/* COW_LIFTED END */
}
