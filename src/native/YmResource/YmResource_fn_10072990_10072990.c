/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10072990_10072990.h"

void YmResource_fn_10072990(struct YmResource *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = (self->field_0x1a);
    self->field_0x14 = (uint32_t)(0u);
;
    t2 = (XI_GLOBAL(uint32_t, 0x1047d12cu));
    self->field_0x1a = (uint16_t)((t2 & 1u) | (t1 & 0xfffeu));
;
    XI_GLOBAL(uint32_t, 0x1047d12cu) = (uint8_t)(0u);
;
    self->field_0x28 = (uint32_t)(0u);
;
    *out_edx = (in_edx & 0xffff0000u) | (t2 & 1u) | (t1 & 0xfffeu);
    return;
}
