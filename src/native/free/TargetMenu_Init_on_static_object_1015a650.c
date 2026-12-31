/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015a650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_Init_on_static_object_1015a650.h"
#include "TargetMenu_Init_1015af80.h"

uint32_t TargetMenu_Init_on_static_object(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x10578788u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    return (uint32_t)((TargetMenu_Init(0x10578788u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax));
      return 0u;
/* COW_LIFTED END */
}
