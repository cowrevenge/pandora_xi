/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_menu_level_10142210.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

void CTkMenuWind_menu_level(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pbVar1;
    if (((XI_GLOBAL(uint32_t, 0x106636a0u)) != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))) + (8)) != 0)) {
        pbVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))) + (8)) + 0x38);
        xi_st8(XI_PTR(unsigned char *, pbVar1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, pbVar1) + (0)) & 0xfb));
      }
      (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, 0u), 0u);
      if ((XI_GLOBAL(uint32_t, 0x105783e8u)) != 0) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783e8u))) + (28), (uint8_t)(2));
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272045336u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
