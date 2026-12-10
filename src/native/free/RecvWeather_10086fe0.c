/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWeather_10086fe0.h"

void RecvWeather(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      while ((xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar1))) == 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(uVar1)))) + (120)) != param_1))) {
        uVar1 = uVar1 + 1;
        if (0x8ff < (int)uVar1) {
          *out_eax = (uint32_t)(uVar1 & 0xffff0000); return;
        }
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
