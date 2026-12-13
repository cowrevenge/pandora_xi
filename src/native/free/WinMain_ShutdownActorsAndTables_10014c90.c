/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WinMain_ShutdownActorsAndTables_10014c90.h"
#include "CAtelIdleTask_class_name_10014cb0.h"

void WinMain_ShutdownActorsAndTables(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10093b70u)();
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      (CAtelIdleTask_class_name(0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
