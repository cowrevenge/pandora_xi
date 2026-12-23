/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UI_DockReset_wrapper_1013e480.h"
#include "UI_DockReset_1015f760.h"

void UI_DockReset_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      if ((iVar1 != 0) && ((*(uint8_t *)((char *)(param_1) + 39u)) == '\x04')) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (52)) | 0x10000000));
        (UI_DockReset(XI_CAST(unsigned char *, 274864184u), 3, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
