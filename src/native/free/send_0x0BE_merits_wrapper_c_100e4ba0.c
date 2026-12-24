/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0BE_merits_wrapper_c_100e4ba0.h"
#include "send_0x0BE_merits_100e4b00.h"

void send_0x0BE_merits_wrapper_c(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = send_0x0BE_merits(XI_CAST(unsigned char *, (*out_ecx)), 3u, 1u, (*out_eax), 0u, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
