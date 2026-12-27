/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_get_first_type_entry_10072000.h"

void YmResource_YmResource_get_first_type_entry(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = 0;
      if ((XI_GLOBAL(uint32_t, 0x1047d124u)) == (uint32_t)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047d124u)) + (0));
      }
      while (iVar2 != 0) {
        iVar1 = iVar2;
        if (xi_ld32(XI_PTR(unsigned char *, iVar2) + (44)) == (uint32_t)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar2) + (44))) + (0));
        }
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
