/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_get_work_100af970.h"

void XiEvent_XiEvent_get_work_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = XiEvent_get_work(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
