/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101792f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_RectData_Draw_101792f0.h"

uint32_t KO_RectData_Draw(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (84)) == 0) {
        iVar1 = param_1 + 0x60;
      }
      else {
        iVar1 = param_1 + 0x60 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) * 0x78;
      }
      return (uint32_t)(pnx_gcall(0x1016fcd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3), (uint32_t)(uintptr_t)(param_4), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (88))), (uint32_t)(uintptr_t)(param_5), (uint32_t)(uintptr_t)(param_6), (uint32_t)(uintptr_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (84)))));
/* COW_LIFTED END */
}
