/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_SetMediaType_10262a10.h"

void CBasePin_SetMediaType(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a2c0u)(in_eax);
      *out_eax = (uint32_t)(uVar1 & (-1 < (int)uVar1) - 1); return;
/* COW_LIFTED END */
}
