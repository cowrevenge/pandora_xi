/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1006b650_1006b650.h"

void fn_1006b650(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    int iVar3;
    uint32_t pcVar4;
    uVar2 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0));
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar3 = ~uVar2 - 2;
      while( 1 ) {
        if (iVar3 < 0) {
          xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)('\0'));
          *out_eax = (uint32_t)(param_1); return;
        }
        if (xi_ld8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar3))) == '\\') break;
        iVar3 = iVar3 + -1;
      }
      xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar3)), (uint8_t)('\0'));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
