/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_set_color_if_nonzero_100c3110.h"

void XiAtelMess_XiAtelMess_set_color_if_nonzero(struct XiAtelMess *self, uint32_t value)
{
const uint32_t v = value & 0xFFu;
    if (v != 0u)
    {
        *(uint8_t *)&self->field_0x44 = (uint8_t)((uint8_t)v);
;
    }
}
