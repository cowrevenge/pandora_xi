/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_menu_bluehelp_101ec270.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void BlueMagicSetListMenuSubA_menu_bluehelp(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_3));
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (64), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (68), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(param_5));
      (YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, in_esi)), 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272113748u, 1u, 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (56), (uint16_t)(0));
      }
      return;
/* COW_LIFTED END */
}
