/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ab40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_set_tail_link_1003ab40.h"
#include "TexMgr_GetTailLink_1003aaf0.h"

void TexMgr_set_tail_link(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; *out_ecx = self; t1 = (TexMgr_GetTailLink(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(param_1));
    *out_edx = edx;
    return;
}
