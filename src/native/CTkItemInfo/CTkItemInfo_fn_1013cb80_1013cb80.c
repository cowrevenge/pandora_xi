/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_fn_1013cb80_1013cb80.h"

uint32_t CTkItemInfo_fn_1013cb80(struct CTkItemInfo *self)
{
const uint32_t b = (self->field_0x380);
    const uint32_t idx = b + b * 2u;
    const uint32_t v = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u + 0x383u));

    return (idx & 0xFFFFFF00u) | (v == 0xFFu ? 1u : 0u);
    return 0u;
}
