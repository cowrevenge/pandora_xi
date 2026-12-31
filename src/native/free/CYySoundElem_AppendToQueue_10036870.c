/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_AppendToQueue_10036870.h"

void CYySoundElem_AppendToQueue(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_1 != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) != 0)) && ((XI_GLOBAL(uint32_t, 0x104638fcu)) + (XI_GLOBAL(uint32_t, 0x10463900u)) + 1 < 0x40)) {
        xi_st32(XI_PTR(unsigned char *, 0x10462590u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x104638fcu)) + (XI_GLOBAL(uint32_t, 0x10463900u)))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (56))));
        XI_GLOBAL(uint32_t, 0x10463900u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10463900u)) + 1);
;
      }
      return;
/* COW_LIFTED END */
}
