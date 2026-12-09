/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaGetAreaType_10107210.h"

void FFWCaGetAreaType(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    piVar1 = (uint32_t)(param_4 + (param_1 & param_2 & 0xffff) * 0xc);
      iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      if ((iVar2 != 0) && (iVar2 != 0)) {
        if (param_3 == 0) {
          if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (8)) == 0) {
            *out_eax = (uint32_t)(iVar2); return;
          }
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (8))); return;
        }
        if (param_3 == 1) {
          *out_eax = (uint32_t)(iVar2); return;
        }
        if (param_3 == 2) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (4))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
