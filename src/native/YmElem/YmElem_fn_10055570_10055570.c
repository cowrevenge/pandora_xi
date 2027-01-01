/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10055570_10055570.h"
#include "CMoTask_Constructor_10074740.h"
#include "LinkNode_Init_10055240.h"

void YmElem_fn_10055570(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (LinkNode_Init(XI_CAST(uint32_t *, param_1 + 0x34u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032aeb0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0x100555a0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)(param_1));
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
