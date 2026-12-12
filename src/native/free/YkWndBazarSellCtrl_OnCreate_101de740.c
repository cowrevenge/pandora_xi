/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_OnCreate_101de740.h"

void YkWndBazarSellCtrl_OnCreate(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (16), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (19), (uint8_t)(0));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100e0290u)(in_eax);
      return;
/* COW_LIFTED END */
}
