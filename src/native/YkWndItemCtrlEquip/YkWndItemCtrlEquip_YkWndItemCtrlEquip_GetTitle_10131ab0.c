/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle_10131ab0.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_GetTitle(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 14u, 969u);
      return;
/* COW_LIFTED END */
}
