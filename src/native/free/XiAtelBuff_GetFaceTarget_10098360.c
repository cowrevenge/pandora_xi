/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_GetFaceTarget_10098360.h"

void XiAtelBuff_GetFaceTarget(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (504)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (504)))));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 9 & 1) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (160))); return;
/* COW_LIFTED END */
}
