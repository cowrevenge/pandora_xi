/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"

void CIwSelectMenu_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_4) + (100)) == 0) {
        iVar1 = (-(uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_4) + (92)) != 0) & 0xfffefe80) + 0x80808080;
      }
      else {
        iVar1 = -0x7fafafb0;
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9d50u)(param_1, param_2, param_3, param_4 + 0x10, iVar1);
      return;
/* COW_LIFTED END */
}
