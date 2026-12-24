/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet_10205270.h"
#include "gcGroupBreakupSet_100e9090.h"

void YkWndPartyLeader1_YkWndPartyLeader1_call_gcGroupBreakupSet(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = gcGroupBreakupSet(5u, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
