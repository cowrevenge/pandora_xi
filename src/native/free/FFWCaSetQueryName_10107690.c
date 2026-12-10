/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryName_10107690.h"

void FFWCaSetQueryName(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t puVar2;
    int iVar3;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 1) != 0) {
        *out_eax = (uint32_t)(0); return;
      }
      puVar2 = param_1 + 4u * (uint32_t)(3);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) | 1));
      iVar3 = 0xf;
      xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)('\0'));
      param_2 = param_2 - (int)puVar2;
      do {
        cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + (int)puVar2));
        iVar3 = iVar3 + -1;
        if ((cVar1 == '\0') || (cVar1 < '\0')) break;
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(cVar1));
        puVar2 = (uint32_t)((int)puVar2 + 1);
      } while (0 < iVar3);
      xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)('\0'));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
