/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d30f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

void YkMyroom_SetFurnitureInitedFlag(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld16(XI_PTR(unsigned char *, param_1) + (2022)) == 0) || (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2022))))) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (2022)))))) + (160))); return;
/* COW_LIFTED END */
}
