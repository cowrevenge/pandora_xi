/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b04b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserError_102b04b0.h"
#include "fn_10311f70_10311f70.h"
#include "sq_debug_printf_102858b0.h"

void sqParserError(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(0x103bf768u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      XI_GLOBAL(uint32_t, 0x109aebd4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109aebd0u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109aebccu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109aebd9u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109aebd8u) = (uint32_t)(0);
;
      *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), param_1, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
