/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_global_state_small_1003b400.h"

void CYyVbMng_global_state_small(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      for (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8)); iVar1 != 0; iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (8))) {
        iVar2 = iVar2 + 1;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
