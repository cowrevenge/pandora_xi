/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ea6f3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Face_102ea6f3.h"

void CD3DXRenderToEnvMap_Face(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(void))(uintptr_t)0x102ea642u)();
      if (-1 < iVar1) {
        iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102e8a03u)(param_2);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
