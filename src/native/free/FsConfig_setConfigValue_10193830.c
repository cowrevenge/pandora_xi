/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_setConfigValue_10193830.h"
#include "FsConfig_set_value_101952c0.h"

void FsConfig_setConfigValue(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x106626ccu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar1 = (FsConfig_set_value((*out_ecx), param_1, param_2, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
