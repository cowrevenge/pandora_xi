/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ad80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Blend_FindPrevious_1018ad80.h"

void Blend_FindPrevious(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 0;
      iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (16));
      while( 1 ) {
        if (iVar2 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        if (iVar2 == param_1) break;
        iVar1 = iVar2;
        iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (8));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
