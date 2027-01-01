/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetWhoServerId(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x40u));
    { pnx_callee_eax = (*out_eax); *out_ecx = param_1; (XiEvent_setwork(1u, t1, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0x256u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x256u), (uint16_t)((uint16_t)(t2 + 3u)));
    *out_esi = in_esi;
    return;
}
