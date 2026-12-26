/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_SetVtableApplyRecord_10187380.h"
#include "Env_ApplyRecord_10187050.h"

void ZoneMap_SetVtableApplyRecord(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103367b8u));
      (Env_ApplyRecord(param_1, (*out_eax), &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
