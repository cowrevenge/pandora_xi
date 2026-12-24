/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_EntryExist_wrapper_10036820.h"
#include "CYySoundElem_FindInQueue_10036830.h"

void YmSoundElem_YmSoundElem_EntryExist_wrapper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = CYySoundElem_FindInQueue((*out_ecx));
return;
/* COW_LIFTED END */
}
