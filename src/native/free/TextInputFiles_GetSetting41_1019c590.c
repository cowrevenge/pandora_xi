/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetSetting41_1019c590.h"
#include "config_get_value_10193850.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void TextInputFiles_GetSetting41(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (config_get_value(65u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (-1 < iVar1) {
        (sqPolconSetNonOperationTimeEnable(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      }
      return;
/* COW_LIFTED END */
}
