/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102798f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModelGetObjectByIndex_10279730.h"

void sqmdModelGetObjectByIndex_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    sqmdModelGetObjectByIndex(XI_CAST(unsigned char *, (*out_ecx)), (*out_ecx), 5u, in_eax, param_2, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
