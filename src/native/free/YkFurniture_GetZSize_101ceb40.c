/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ceb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_GetZSize_101ceb40.h"

void YkFurniture_GetZSize(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(xi_ld32(XI_PTR(unsigned char *, param_1) + (32))) {
      case 0:
      case 2:
        *out_eax = (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (240))) + (5))); return;
      case 1:
      case 3:
        *out_eax = (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (240))) + (4))); return;
      default:
        *out_eax = (uint32_t)(param_1); return;
      }
/* COW_LIFTED END */
}
