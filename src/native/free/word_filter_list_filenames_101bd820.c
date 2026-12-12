/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bd820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_101bd820.h"
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

void word_filter_list_filenames(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    (TextInputFiles_ClearTwoBuffers(XI_CAST(unsigned char *, param_1), 0u), 0u);
      iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101bd880u)(272091940u, (in_esi + 8u), (in_esi + 10008u));
      if (iVar1 != 1) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (5), (uint8_t)(1));
      iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101bd880u)(272091928u, (in_esi + 10016u), (in_esi + 20016u));
      if (iVar1 == 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (10012), (uint8_t)(1));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
