/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_101f9760.h"

void YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uint32_t uVar2;
    uVar2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f97a0u)(0u, in_ebx, in_edi, 1u);
      uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f97a0u)(uVar2, param_2, param_3, 0);
      xi_st8(XI_PTR(unsigned char *, param_1) + (161), (uint8_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1716))));
      return;
/* COW_LIFTED END */
}
