/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_GetTitle_101de6d0.h"

void YkWndBazarSellCtrl_GetTitle(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 13u, 15u);
      return;
/* COW_LIFTED END */
}
