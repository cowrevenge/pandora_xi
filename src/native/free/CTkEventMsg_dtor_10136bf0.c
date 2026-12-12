/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_dtor_10136bf0.h"

void CTkEventMsg_dtor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10136c30u)(in_ebx, in_edi);
      this_00 = (XI_GLOBAL(uint32_t, 0x105781ccu));
      if ((param_1 == (XI_GLOBAL(uint32_t, 0x105781ccu))) || (this_00 = (XI_GLOBAL(uint32_t, 0x105781d0u)), param_1 == (XI_GLOBAL(uint32_t, 0x105781d0u)))) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10136c30u)(param_2, param_3);
      }
      return;
/* COW_LIFTED END */
}
