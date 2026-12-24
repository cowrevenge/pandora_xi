/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopTrackAdvance_10289f30.h"
#include "sqopTrackSetIndex_10289f10.h"

void sqopTrackAdvance(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_eax = sqopTrackSetIndex((*out_eax), (*out_ecx));
return;
/* COW_LIFTED END */
}
