/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "send_0x0DB_config_language_100e4630.h"

void YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;
*out_eax = send_0x0DB_config_language(1u, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
return;
/* COW_LIFTED END */
}
