/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d5430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

uint32_t XiSkeletonActor_fn_100d5430(struct XiSkeletonActor *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = ((((uint8_t)arg1 != 0u) << 0x17u ^ (self->field_0x840)) & 0x800000u) ^ (self->field_0x840);
    t2 = (self->field_0x840);
    self->field_0x840 = (uint32_t)(t1);
;
    *out_edx = t1;
    return t2;
    return 0u;
}
