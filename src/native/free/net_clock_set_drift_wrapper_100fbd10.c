/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fbd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_clock_set_drift_wrapper_100fbd10.h"

void net_clock_set_drift_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_1;
*out_edx = param_3;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = pnx_gcall_at(pnx_esp, 0x100dc1b0u, 0x7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)((*out_ecx)));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
