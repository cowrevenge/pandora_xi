/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100648d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_stack_push_wrapper_100648d0.h"

void script_file_stack_push_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    pcVar2 = param_2;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar2 + 1u * (uint32_t)((param_1 + 300) - (int)param_2)), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pnx_gcall(0x10064cb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
      pnx_gcall(0x100647c0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
      return;
/* COW_LIFTED END */
}
