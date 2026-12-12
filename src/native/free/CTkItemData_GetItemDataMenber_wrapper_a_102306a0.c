/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102306a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"

void CTkItemData_GetItemDataMenber_wrapper_a(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0xc + (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (27)) * 2)));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
