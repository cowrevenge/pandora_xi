/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101678d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_ZoneMap_ReleaseBuffers_stub_101678d0.h"
#include "ZoneMap_ReleaseBuffers_10167950.h"

void forward_to_ZoneMap_ReleaseBuffers_stub(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10336634u);
;
      (ZoneMap_ReleaseBuffers((*out_ecx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
