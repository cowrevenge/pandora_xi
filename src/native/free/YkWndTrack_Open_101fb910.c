/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_Open_101fb910.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndTrack_Open(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 10), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x10382144u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x18));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272126036u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
