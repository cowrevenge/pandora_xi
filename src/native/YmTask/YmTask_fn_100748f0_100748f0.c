/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100748f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmTask_fn_100748f0(struct YmTask *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;

    self->field_0xc = (uint32_t)(0u);
;
    self->field_0x8 = (uint32_t)(0u);
;
    self->field_0x4 = (uint32_t)(0u);
;
    self->field_0x18 = (uint32_t)(0u);
;
    self->field_0x1c = (uint32_t)(0u);
;
    t1 = (XI_GLOBAL(uint8_t, 0x1047d13cu));
    self->field_0x20 = (void *)(uintptr_t)((uint8_t)t1);
;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(0u);
;
    self->field_0x14 = (uint32_t)(0u);
;
    self->field_0x22 = (uint16_t)(0u);
;
    self->field_0x10 = (uint32_t)(0u);
;
    self->field_0x24 = (uint32_t)(0u);
;
    self->field_0x28 = (uint32_t)(0u);
;
    *out_edx = (in_edx & 0xffffff00u) | t1;
    return 0u;
}
