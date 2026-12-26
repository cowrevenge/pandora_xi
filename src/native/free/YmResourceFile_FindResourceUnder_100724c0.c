/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100724c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_FindResourceUnder_100724c0.h"

void YmResourceFile_FindResourceUnder(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_4;
*out_eax = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = ((xi_ld8(XI_PTR(unsigned char *, param_1) + (36)) & 0x7f) != 1) - 1;
      do {
        uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) & 0x7f;
        if (uVar2 == 1) {
          iVar1 = iVar1 + 1;
        }
        if ((uVar2 == 0) && (iVar1 = iVar1 + -1, iVar1 < 0)) break;
        if (param_3 == 0) {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) == param_4) {
    L_100724f6:
            xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (20))));
            return;
          }
        }
        else if (uVar2 == param_3) {
          if (param_4 == 0) goto L_100724f6;
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) == param_4) {
            xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (20))));
            return;
          }
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == (uint32_t)0x0) {
          param_1 = 0;
        }
        else {
          param_1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (0));
        }
      } while (param_1 != 0);
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
