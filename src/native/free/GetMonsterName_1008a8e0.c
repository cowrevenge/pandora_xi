/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetMonsterName_1008a8e0.h"

void GetMonsterName(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = 0;
      if (0 < (XI_GLOBAL(uint32_t, 0x10480ae8u))) {
        puVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e60u)) + 0x1c);
        do {
          if ((xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)) & 0x3ff) == (param_1 & 0x3ff)) {
            *out_eax = (uint32_t)(iVar1 * 0x20 + (XI_GLOBAL(uint32_t, 0x10487e60u))); return;
          }
          iVar1 = iVar1 + 1;
          puVar2 = puVar2 + 4u * (uint32_t)(8);
        } while (iVar1 < (XI_GLOBAL(uint32_t, 0x10480ae8u)));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
