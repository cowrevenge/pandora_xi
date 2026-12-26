/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_ResetPendingList_1029c1a0.h"

void Sqgx_ResetPendingList(uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2796), (uint32_t)(0));
      iVar1 = 0xaf0;
      do {
        iVar2 = iVar1 + 4;
        xi_st32(XI_PTR(unsigned char *, iVar1 + (XI_GLOBAL(uint32_t, 0x1099d200u))), (uint32_t)(0));
        iVar1 = iVar2;
      } while (iVar2 < 0xb18);
      return;
/* COW_LIFTED END */
}
