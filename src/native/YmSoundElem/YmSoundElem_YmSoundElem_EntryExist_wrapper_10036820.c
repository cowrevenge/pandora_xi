/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_EntryExist_wrapper_10036820.h"
#include "CYySoundElem_FindInQueue_10036830.h"

void YmSoundElem_YmSoundElem_EntryExist_wrapper(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CYySoundElem_FindInQueue((*out_ecx));
      return;
/* COW_LIFTED END */
}
