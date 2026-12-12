/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn_101c60a0.h"

void XiTextInputManager_textInputManagerOn(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8), (uint8_t)(1));
      if (param_2 != 0) {
        (XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn(XI_CAST(uint32_t *, in_ecx), in_edx), 0u);
        param_1 = in_edx;
      }
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101c69c0u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
