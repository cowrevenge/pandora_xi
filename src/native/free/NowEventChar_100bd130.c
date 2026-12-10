/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NowEventChar_100bd130.h"

void NowEventChar(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uint32_t uVar4;
    puVar3 = (uint32_t)(param_3 + 4);
      uVar4 = 0;
      uVar2 = xi_ld32(XI_PTR(unsigned char *, puVar3) + (0));
      if (uVar2 != 0) {
        do {
          uVar1 = xi_ld16(XI_PTR(unsigned char *, param_3 + 8 + uVar2 * 2 + uVar4 * 2));
          puVar3 = (uint32_t)(((uint32_t)((short)((uint32_t)puVar3 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(uVar1) & 0xffffu));
          if ((uVar1 == (XI_GLOBAL(uint32_t, 0x104886dcu))) || (uVar1 == 0xfffe)) {
            *out_eax = (uint32_t)((((uint32_t)(((uint32_t)puVar3 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar2);
      }
      *out_eax = (uint32_t)((uint32_t)puVar3 & 0xffffff00); return;
/* COW_LIFTED END */
}
