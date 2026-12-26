/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetStatusEvent45_100b6980.h"

void XiEvent_CodeSetStatusEvent45(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2)))));
      if ((iVar1 != 0) && ((xi_ld8(XI_PTR(unsigned char *, iVar1) + (288)) & 4) == 0)) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (372), (uint32_t)(0x2d));
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 1));
      return;
/* COW_LIFTED END */
}
