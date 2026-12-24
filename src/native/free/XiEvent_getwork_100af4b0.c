/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_getwork_100af4b0.h"
#include "getworkofs_7XiEventFii_native_100af4c0.h"

void XiEvent_getwork(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_1;
*out_eax = getworkofs_7XiEventFii_native(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), 0u, in_esi, (pnx_esp - 0xcu), (*out_eax), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
