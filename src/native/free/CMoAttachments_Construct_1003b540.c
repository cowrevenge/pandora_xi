/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoAttachments_Construct_1003b540.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoAttachments_Construct(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    t1 = ActorHandle_Constructor(XI_CAST(uint32_t *, param_1 + 0x14u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor(XI_CAST(uint32_t *, param_1 + 0x20u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032ab08u));
    *out_edx = edx;
    { pnx_callee_edi = reg_edi; pnx_callee_esi = (*out_esi); (YmAttachments_fn_1003b640(param_1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
