/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101240f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_TakeEventFlag_101240f0.h"

void Cursor_TakeEventFlag(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t pbVar2;
    pbVar2 = (uint32_t)(param_1 + (param_2 & 0xff));
      bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0));
      if ((bVar1 & 1) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, pbVar2) + (0), (uint8_t)(bVar1 & 0xfe));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
