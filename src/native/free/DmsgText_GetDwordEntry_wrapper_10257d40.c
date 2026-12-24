/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDwordEntry_wrapper_10257d40.h"
#include "DmsgText_GetDwordEntry_10257820.h"

void DmsgText_GetDwordEntry_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = DmsgText_GetDwordEntry((*out_ecx), (*out_eax), &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
