/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013eb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnInitialUpdatePrimitive_1013eb20.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void CTkLoot_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((int)param_1 + 0x14);
      xi_st16(XI_PTR(unsigned char *, param_1) + (348), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (350), (uint16_t)(0xffff));
      xi_st8(XI_PTR(unsigned char *, param_1) + (352), (uint8_t)(0));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e3b0u)(0u, 1u, 0u, 0u);
      (TargetMenu_DockWindowLeft(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u), 0u);
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (133), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
