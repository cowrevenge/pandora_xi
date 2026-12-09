/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_YkFurniture_info_is_wall_mounted_101cec10.h"

void YkFurniture_YkFurniture_info_is_wall_mounted(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (240))) + (0)) & 8) >> 3); return;
/* COW_LIFTED END */
}
