/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3239.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_swap_102c3239.h"

void png_do_swap(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    int iVar2;
    if (((int8_t)(*(uint8_t *)((char *)(param_1) + 9u)) == '\x10') &&
         (iVar2 = (uint32_t)(*(uint8_t *)((char *)(param_1) + 10u)) * (*(uint32_t *)((char *)(param_1) + 0u)), iVar2 != 0)) {
        do {
          uVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
          xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (1))));
          xi_st8(XI_PTR(unsigned char *, param_2) + (1), (uint8_t)(uVar1));
          param_2 = param_2 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      return;
/* COW_LIFTED END */
}
