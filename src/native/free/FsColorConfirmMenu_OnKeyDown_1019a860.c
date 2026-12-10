/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsColorConfirmMenu_OnKeyDown_1019a860.h"
#include "menu_windowps_fn_10193a10_10193a10.h"

void FsColorConfirmMenu_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (52)) == 0) {
        param_1 = param_1 + 0x24;
      }
      else if (xi_ld32(XI_PTR(unsigned char *, param_1) + (52)) == 1) {
        param_1 = param_1 + 0x2c;
      }
      else {
        param_1 = param_2;
      }
      cVar1 = menu_windowps_fn_10193a10(param_2, param_1, &pnx_callee_edx);
      *out_eax = (uint32_t)(cVar1 != '\0'); return;
/* COW_LIFTED END */
}
