/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_do_TestBit_wrapper_1019bc10.h"
#include "ConfigEffectsMenu_do_TestBit_1019bb40.h"

void ConfigEffectsMenu_do_TestBit_wrapper(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ConfigEffectsMenu_do_TestBit(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
