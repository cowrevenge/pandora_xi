/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_checksum_10211630.h"

void YkZip_checksum(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    iVar4 = 0;
      iVar2 = 0;
      iVar3 = param_3;
      if (0 < (int)param_4) {
        do {
          if (iVar4 < 1) {
            iVar3 = param_3 + 1;
            cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, param_3 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4))));
            xi_st8(XI_PTR(unsigned char *, iVar2 + param_2), (uint8_t)(cVar1));
            if (cVar1 == '\0') {
              iVar4 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + iVar3)) - 1;
              iVar3 = param_3 + 2;
            }
          }
          else {
            xi_st8(XI_PTR(unsigned char *, iVar2 + param_2), (uint8_t)(0));
            iVar4 = iVar4 + -1;
            iVar3 = param_3;
          }
          iVar2 = iVar2 + 1;
          param_3 = iVar3;
        } while (iVar2 < (int)param_4);
      }
      *out_eax = (uint32_t)((((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) <= (int32_t)(iVar3))) - 1 & param_4); return;
/* COW_LIFTED END */
}
