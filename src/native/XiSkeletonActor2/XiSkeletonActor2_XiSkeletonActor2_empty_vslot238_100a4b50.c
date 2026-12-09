/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor2_XiSkeletonActor2_empty_vslot238_100a4b50.h"

void XiSkeletonActor2_XiSkeletonActor2_empty_vslot238(struct XiSkeletonActor2 *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
if ((self->field_0xa0c) != (uint32_t)(int8_t)arg1)
    {
        self->field_0xa10 = (uint8_t)((self->field_0xa10) | 1u);
;
        self->field_0xa0c = (uint8_t)((uint8_t)arg1);
;
    }
    *out_edx = (uint32_t)(int8_t)arg1;
    return;
}
