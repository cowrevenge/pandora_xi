/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b7dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCancelActionOrYield_100b7dd0.h"

void XiEvent_CodeCancelActionOrYield(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2))))) != 0) {
        if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))))) + (300)) >> 1 & 1) != 0) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (602), (uint8_t)(1));
          return;
        }
        ((uint32_t (*)(void))(uintptr_t)0x1008af20u)();
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
