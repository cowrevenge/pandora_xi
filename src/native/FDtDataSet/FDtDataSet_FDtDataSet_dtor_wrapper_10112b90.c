/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"

void FDtDataSet_FDtDataSet_dtor_wrapper(struct FDtDataSet *self, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    self->field_0x0 = (void *)(uintptr_t)(0x10332f50u);
;
    if (self != (XI_GLOBAL(uint32_t, 0x104e170cu)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e170cu));
        XI_GLOBAL(uint32_t, 0x104e170cu) = (uint32_t)(0u);
;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1010a230u)(eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
}
