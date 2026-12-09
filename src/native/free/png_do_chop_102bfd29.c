/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfd29.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_chop_102bfd29.h"

void png_do_chop(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((*(uint8_t *)((char *)(param_1) + 9u)) == '\x10') {
    iVar1 = (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param_1) + 10u)) * (*(uint32_t *)((char *)(param_1) + 0u)));
        if (iVar1 != 0) {
          puVar2 = param_2;
          do {
            xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
            param_2 = param_2 + 2;
            puVar2 = puVar2 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        *(uint8_t *)((char *)(param_1) + 9u) = (uint8_t)(8);
;
        *(uint8_t *)((char *)(param_1) + 11u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 10u)) << 3);
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param_1) + 10u)) * (*(uint32_t *)((char *)(param_1) + 0u)));
;
      }
      return;
/* COW_LIFTED END */
}
