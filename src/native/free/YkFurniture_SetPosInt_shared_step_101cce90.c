/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cce90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_SetPosInt_shared_step_101cce90.h"

void YkFurniture_SetPosInt_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (38)) == 0x121) {
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10337df8u + 4u * (uint32_t)(param_1 * 2)))); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10337df4u + 4u * (uint32_t)(param_1 * 2)))); return;
/* COW_LIFTED END */
}
