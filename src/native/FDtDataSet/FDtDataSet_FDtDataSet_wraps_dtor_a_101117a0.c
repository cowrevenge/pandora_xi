/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101117a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_wraps_dtor_a_101117a0.h"
#include "FDtCondition_dtor_1010a6a0.h"
#include "FDtQuestionNode_dtor_10110ca0.h"

void FDtDataSet_FDtDataSet_wraps_dtor_a(struct FDtDataSet *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (void *)(uintptr_t)(0x10332efcu);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FDtCondition_dtor(0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    FDtQuestionNode_dtor(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, in_edi, t2, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
