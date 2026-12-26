/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101039c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameTimeSet_101039c0.h"

void ntGameTimeSet(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      *out_eax = (uint32_t)iVar1;
      XI_GLOBAL(uint32_t, 0x104e0af8u) = (uint32_t)(param_1 - iVar1);
;
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
