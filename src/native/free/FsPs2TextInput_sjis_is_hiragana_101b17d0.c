/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b17d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_sjis_is_hiragana_101b17d0.h"

void FsPs2TextInput_sjis_is_hiragana(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = (short)param_1 << 8 ^ (uint16_t)(uint8_t)(param_1 >> 8);
      if ((uVar1 < 0x829f) || (0x82f1 < uVar1)) {
        *out_eax = (uint32_t)((uint32_t)param_1 << 8); return;
      }
      *out_eax = (uint32_t)((((uint32_t)(param_1) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
/* COW_LIFTED END */
}
