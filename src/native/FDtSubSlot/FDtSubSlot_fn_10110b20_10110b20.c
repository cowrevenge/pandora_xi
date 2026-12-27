/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_fn_10110b20_10110b20.h"

uint32_t FDtSubSlot_fn_10110b20(struct FDtSubSlot *self)
{
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x50)));
    return (v & 0xFFFFFF00u) | ((v != 0u) ? 1u : 0u);
    return 0u;
}
