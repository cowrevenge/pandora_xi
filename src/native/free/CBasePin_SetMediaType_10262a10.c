/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_SetMediaType_10262a10.h"

void CBasePin_SetMediaType(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall(0x1026a2c0u, 0x7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)((*out_eax)));
      *out_eax = (uint32_t)(uVar1 & (-1 < (int)uVar1) - 1); return;
/* COW_LIFTED END */
}
