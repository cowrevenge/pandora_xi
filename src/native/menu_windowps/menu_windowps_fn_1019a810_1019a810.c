/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_1019a810_1019a810.h"
#include "menu_windowps_OnKeyDown_step_TestBit64_inner_step_10193a40.h"
#include "menu_windowps_fn_10193a10_10193a10.h"

void menu_windowps_fn_1019a810(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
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
      cVar1 = menu_windowps_fn_10193a10(param_2, param_1, out_edx);
      if (cVar1 == '\0') {
        *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, param_1, 1, &pnx_callee_ecx, out_edx), 0u);
        return;
      }
      *out_eax = (menu_windowps_OnKeyDown_step_TestBit64_inner_step(param_2, param_1, 0, &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
