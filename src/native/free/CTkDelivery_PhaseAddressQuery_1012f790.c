/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"

void CTkDelivery_PhaseAddressQuery(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f7f10u)(param_1 + 0x1c6);
      if (cVar1 == '\0') {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (93), (uint8_t)(0));
        xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(0x1a));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (498), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(300));
      xi_st16(XI_PTR(unsigned char *, param_1) + (436), (uint16_t)(8));
      return;
/* COW_LIFTED END */
}
