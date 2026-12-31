/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325bcb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "xtoa_10325bcb.h"

void xtoa(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    uint32_t pcVar2;
    uint32_t uVar3;
    char cVar4;
    pcVar1 = param_2;
      if (param_4 != 0) {
        xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)('-'));
        param_2 = param_2 + 1;
        param_1 = -param_1;
        pcVar1 = param_2;
      }
      do {
        pcVar2 = pcVar1;
        uVar3 = param_1 % param_3;
        param_1 = param_1 / param_3;
        cVar4 = (char)uVar3;
        if (uVar3 < 10) {
          cVar4 = cVar4 + '0';
        }
        else {
          cVar4 = cVar4 + 'W';
        }
        xi_st8(XI_PTR(unsigned char *, pcVar2) + (0), (uint8_t)(cVar4));
        pcVar1 = pcVar2 + 1;
      } while (param_1 != 0);
      xi_st8(XI_PTR(unsigned char *, pcVar2) + (1), (uint8_t)('\0'));
      do {
        cVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
        xi_st8(XI_PTR(unsigned char *, param_2) + (0), (uint8_t)(cVar4));
        pcVar2 = pcVar2 + -1;
        param_2 = param_2 + 1;
      } while (param_2 < pcVar2);
      return;
/* COW_LIFTED END */
}
