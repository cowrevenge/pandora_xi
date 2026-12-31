/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100956a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_fn_100956a0_100956a0.h"

uint32_t CalcMove_fn_100956a0(struct CalcMove *self, uint32_t arg)
{
uint32_t value = arg;
    if (value == 0xFFu)
    {
    value = (uint32_t)(uintptr_t)((self->field_0x170));
    }

    return (value & 0xFFFFFF00u) | ((value == 0x55u) ? 1u : 0u);
    return 0u;
}
