/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2HeaderDump_102a6030.h"
#include "sq_debug_printf_102858b0.h"

void sqimTM2HeaderDump(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = sq_debug_printf(272359268u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103bdf4cu, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103bdf34u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103bdf1cu, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103bdf08u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
      return;
/* COW_LIFTED END */
}
