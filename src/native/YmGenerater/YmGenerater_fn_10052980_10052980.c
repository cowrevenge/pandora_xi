/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_10052980_10052980.h"

uint32_t YmGenerater_fn_10052980(struct YmGenerater *self, uint32_t argByte, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t old = 0u;
old = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x17b)));
    const uint32_t eax = old & 0xFFFFFFFDu;
    const uint32_t edx = ((argByte & 1u) << 1) ^ eax;

    *out_eax = eax;
    *out_edx = edx;
    self->field_0x17b = (uint32_t)(edx);
;
    return eax;
    return eax;
}
