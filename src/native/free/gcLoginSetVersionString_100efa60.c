/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efa60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetVersionString_100efa60.h"

void gcLoginSetVersionString(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x104ca638u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
;
      XI_GLOBAL(uint32_t, 0x104ca63cu) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
;
      XI_GLOBAL(uint32_t, 0x104ca640u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
;
      XI_GLOBAL(uint32_t, 0x104ca644u) = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 12u)));
;
      XI_GLOBAL(uint32_t, 0x104ca647u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x104ca646u) = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 14u)));
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
