/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Name_LookupByKey_100efce0.h"

void Name_LookupByKey(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t piVar2;
    uVar1 = 0;
      if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (82240)) != 0) {
        piVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14144);
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_1) {
            *out_eax = (uint32_t)((uint32_t)((XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14148 + uVar1 * 0x14)); return;
          }
          uVar1 = uVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(5);
        } while (uVar1 < xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (82240)));
      }
      *out_eax = (uint32_t)(0x1036203cu); return;
/* COW_LIFTED END */
}
