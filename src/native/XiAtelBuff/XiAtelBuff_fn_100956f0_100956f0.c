/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100956f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_100956f0_100956f0.h"

void XiAtelBuff_fn_100956f0(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0xff) {
    param_2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 368u)));
      }
      if ((((((param_2 == 6) || (param_2 == 0x26)) || (param_2 == 0x27)) ||
           ((param_2 == 0x28 || (param_2 == 0x29)))) ||
          ((param_2 == 0x2a || ((param_2 == 0x2b || (param_2 == 0x32)))))) ||
         ((param_2 == 0x33 || ((param_2 == 0x34 || (param_2 == 0x35)))))) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
