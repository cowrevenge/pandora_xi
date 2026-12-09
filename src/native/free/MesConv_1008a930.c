/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MesConv_1008a930.h"

void MesConv(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      if (0 < (XI_GLOBAL(uint32_t, 0x10480ae8u))) {
        piVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487e60u)) + 0x1c);
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_1) {
            *out_eax = (uint32_t)(iVar1 * 0x20 + (XI_GLOBAL(uint32_t, 0x10487e60u))); return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(8);
        } while (iVar1 < (XI_GLOBAL(uint32_t, 0x10480ae8u)));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
