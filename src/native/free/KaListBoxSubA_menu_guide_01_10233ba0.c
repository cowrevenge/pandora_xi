/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_menu_guide_01_10233ba0.h"

void KaListBoxSubA_menu_guide_01(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)((short)param_1 + 0xf620);
      if ((((iVar1 != 0) && (xi_ld16(XI_PTR(unsigned char *, iVar1) + (5524)) != (uint32_t)0x0)) &&
          (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (5524))) + (0)) != 0)) && ((XI_GLOBAL(uint32_t, 0x10668ed8u)) != 0)) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272132664u, 1u, 0u);
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10234540u)(in_esi);
      }
      return;
/* COW_LIFTED END */
}
