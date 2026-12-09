/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100355d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_touch_globals_100355d0.h"

void YmSoundElem_YmSoundElem_touch_globals()
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    XI_GLOBAL(uint32_t, 0x104627a8u) = (uint32_t)(0);
;
      puVar2 = 0x104627acu;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 1;
      }
      return;
/* COW_LIFTED END */
}
