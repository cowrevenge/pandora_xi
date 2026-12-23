/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_CallBackInit_10203a30.h"

void YkWndPartyList_CallBackInit(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = pnx_gcall_at(pnx_esp, 0x100fc3a0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 220u, 270547536u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
