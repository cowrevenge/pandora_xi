/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aaa50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterServerCallback_101aaa50.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsChatFilterServerCallback(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (FsConfig_setConfigValue(50u, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uintptr_t)((FsConfig_setConfigValue(0x33, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 12u))), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
      *out_eax = (uint32_t)(uintptr_t)((FsConfig_setConfigValue(0x35, (uint32_t)(uintptr_t)(((*(uint8_t *)((char *)(param_3) + 5u)) & 0x18) >> 3), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
