/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"

void XiEvent_CodeGetWhoServerId(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(1, xi_ld32(XI_PTR(unsigned char *, (xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) + 2) * 0x20 + param_1)));
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 3));
      return;
/* COW_LIFTED END */
}
