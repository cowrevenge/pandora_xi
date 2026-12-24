/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnDrawCalc_call_helper_helper_10227120.h"
#include "DmsgText_GetEntryPtr_10257510.h"

void KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = DmsgText_GetEntryPtr(0u, 0u, (*out_eax), 0u, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
