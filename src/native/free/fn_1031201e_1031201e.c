/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031201e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031201e_1031201e.h"
#include "free_fsopen_10311fed_10311fed.h"

void fn_1031201e(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    free_fsopen_10311fed(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, 0x40, in_eax, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
