/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_set_anonymous_flag_10204c40.h"
#include "gcConfSet2_100e46a0.h"

void party_set_anonymous_flag(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;
*out_eax = gcConfSet2(6u, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
return;
/* COW_LIFTED END */
}
