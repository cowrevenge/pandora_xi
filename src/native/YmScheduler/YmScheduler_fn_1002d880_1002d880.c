/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1002d880_1002d880.h"

uint32_t YmScheduler_fn_1002d880(struct YmScheduler *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = ((self->field_0x36) - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t2 = (self->field_0x3c);
    self->field_0x36 = (uint32_t)(t1);
;
    t3 = (t2 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t4 = (self->field_0x42);
    self->field_0x3c = (uint32_t)(t3);
;
    t5 = (t4 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t6 = (self->field_0x48);
    self->field_0x42 = (uint32_t)(t5);
;
    t7 = (t6 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t8 = (self->field_0x4e);
    self->field_0x48 = (uint32_t)(t7);
;
    t9 = (t8 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    t10 = (self->field_0x54);
    self->field_0x4e = (uint32_t)(t9);
;
    t11 = (t10 - (uint32_t)(uintptr_t)(self) - 0x30u) >> 1u;
    self->field_0x54 = (uint32_t)(t11);
;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x14), (uint32_t)(arg1));
    *out_edx = t11;
    return arg1;
}
