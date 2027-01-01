/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_InitVariant12_10070f40.h"
#include "CMoTask_Constructor_10074740.h"

void CMoTask_InitVariant12(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t edx;
    uint32_t t1;

    CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    edx = t1;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032c490u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
