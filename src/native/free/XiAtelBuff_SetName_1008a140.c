/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_SetName_1008a140.h"
#include "XiAtelBuff_Reset_1008a350.h"

void XiAtelBuff_SetName(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032d69cu));
    XiAtelBuff_Reset(XI_CAST(unsigned char *, param_1), param_2, 0u, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
