/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetEntryPtr_10257510.h"

void DmsgText_GetEntryPtr_method(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = DmsgText_GetEntryPtr(0u, 0u, (*out_ecx), (*out_eax), &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
