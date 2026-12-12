/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_MasterCallBack_10205420.h"

void YkWndParty_MasterCallBack(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar1 = ((uint32_t (*)(void))(uintptr_t)0x10203190u)();
      *out_eax = (uint32_t)(iVar1 != 0); return;
/* COW_LIFTED END */
}
