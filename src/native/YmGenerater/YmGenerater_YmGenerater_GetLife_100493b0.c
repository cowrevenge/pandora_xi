/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100493b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"

uint32_t YmGenerater_YmGenerater_GetLife(struct YmGenerater *self)
{
    uint32_t ptr = 0u;
ptr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0xe4)));
    int16_t val = (int16_t)xi_ld16(XI_PTR(unsigned char *, ptr) + (34));
    return (uint32_t)(int32_t)val;
    return 0u;
}
