/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTestEntityLastAction_100b5500.h"
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"

void XiEvent_CodeTestEntityLastAction(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = XiEvent_XiEvent_KillEntityLastAction(XI_CAST(struct XiEvent *, (*out_ecx)), 1u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
