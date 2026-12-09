/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_fn_10203540_10203540.h"

void YkPartyListBase_fn_10203540(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      piVar2 = 0x10663af0u;
      while ((xi_ld8(XI_PTR(unsigned char *, piVar2) + (98)) == '\0' || (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != param_1))) {
        piVar2 = piVar2 + 0x1f;
        iVar1 = iVar1 + 1;
        if (0x106643a7 < (int)piVar2) {
          *out_eax = (uint32_t)(-1); return;
        }
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
