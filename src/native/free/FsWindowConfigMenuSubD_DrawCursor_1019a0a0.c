/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubD_DrawCursor_1019a0a0.h"
#include "config_get_value_10193850.h"

void FsWindowConfigMenuSubD_DrawCursor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = param_1;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10379ed0u + 4u * (uint32_t)(uVar1 * 2))) == param_1) {
          (config_get_value(xi_ld32(XI_PTR(unsigned char *, 0x10379ed4u + 4u * (uint32_t)(uVar1 * 2))), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
          return;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 5);
      (config_get_value(param_1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
