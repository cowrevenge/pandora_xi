/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a25d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_setMacro_101a25d0.h"
#include "FsMacro_setLine_101a18a0.h"
#include "FsMacro_setName_101a1940.h"

void FsMacroContainer_setMacro(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = FsMacro_setName(XI_CAST(unsigned char *, param_1), in_eax, 0u, &pnx_callee_edx);
      if (-1 < iVar1) {
        iVar1 = 0;
        do {
          if (param_3 == (uint32_t)0x0) {
            return;
          }
          if (xi_ld8(XI_PTR(unsigned char *, param_3) + (0)) == '\0') {
            return;
          }
          iVar2 = FsMacro_setLine(XI_CAST(unsigned char *, param_1), iVar1, param_3, 0u, param_2, (*out_edx), &pnx_callee_edx);
          if (iVar2 < 0) {
            return;
          }
          iVar1 = iVar1 + 1;
          param_3 = param_3 + 0x3d;
        } while (iVar1 < 6);
      }
      return;
/* COW_LIFTED END */
}
