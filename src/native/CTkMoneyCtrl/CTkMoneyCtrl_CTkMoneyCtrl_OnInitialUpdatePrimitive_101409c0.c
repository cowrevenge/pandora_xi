/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101409c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive_101409c0.h"

void CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive(struct CTkMoneyCtrl *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    self->field_0x1c = (uint16_t)(0u);
;
    self->field_0x20 = (uint32_t)(1u);
;
    self->field_0x1e = (uint16_t)(0x3cu);
;
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(self) + 0x14u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
