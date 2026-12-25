/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_ctor_step_ClearWords_101d6be0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_roomlist_fn_101d6c80_101d6c80.h"

void YkMyroom_ctor_step_ClearWords(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10338540u));
      *out_eax = (menu_roomlist_fn_101d6c80(XI_CAST(uint32_t *, in_esi)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
