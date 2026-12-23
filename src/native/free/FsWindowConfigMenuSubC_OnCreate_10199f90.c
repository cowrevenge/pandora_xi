/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubC_OnCreate_10199f90.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsWindowConfigMenuSubC_OnCreate(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      do {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10379ed4u + 4u * (uint32_t)(uVar1 * 2))) == param_1) {
          (FsConfig_setConfigValue(xi_ld32(XI_PTR(unsigned char *, 0x10379ed0u + 4u * (uint32_t)(uVar1 * 2))), param_2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          return;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 5);
      (FsConfig_setConfigValue(param_1, param_2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
