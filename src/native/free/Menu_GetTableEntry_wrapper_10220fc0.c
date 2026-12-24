/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_GetTableEntry_wrapper_10220fc0.h"
#include "Menu_GetTableEntry_10220cf0.h"

void Menu_GetTableEntry_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_eax = Menu_GetTableEntry(6u, (*out_eax));
return;
/* COW_LIFTED END */
}
