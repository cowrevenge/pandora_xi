/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_RunMainLoopThenSetPtr_10016300.h"
#include "CApp_get_instance_10016410.h"

void App_RunMainLoopThenSetPtr(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10001520u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      iVar1 = (CApp_get_instance(&pnx_callee_eax), 0u);
      if (iVar1 != 0) {
        XI_GLOBAL(uint32_t, 0x104569ccu) = (uint32_t)(0x10016580u);
;
      }
      return;
/* COW_LIFTED END */
}
