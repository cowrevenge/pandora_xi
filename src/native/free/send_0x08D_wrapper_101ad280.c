/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x08D_wrapper_101ad280.h"
#include "gcPreferenceSaveSend_100f87e0.h"

void send_0x08D_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = gcPreferenceSaveSend(XI_CAST(unsigned char *, param_1), param_1, 0u, 0u, 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
