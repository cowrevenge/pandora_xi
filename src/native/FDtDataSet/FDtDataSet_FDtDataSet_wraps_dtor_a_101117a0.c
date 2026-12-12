/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101117a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_wraps_dtor_a_101117a0.h"
#include "FDtCondition_dtor_1010a6a0.h"

void FDtDataSet_FDtDataSet_wraps_dtor_a(struct FDtDataSet *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (void *)(uintptr_t)(0x10332efcu);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FDtCondition_dtor(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu), 0u), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10110ca0u)(t1, (uint32_t)(uintptr_t)(self), t2); return;
    return;
}
