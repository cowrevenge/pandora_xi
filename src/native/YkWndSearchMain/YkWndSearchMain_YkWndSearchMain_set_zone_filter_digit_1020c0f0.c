/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit_1020c0f0.h"

uint32_t YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit(struct YkWndSearchMain *self, uint32_t arg1)
{
if ((int32_t)(arg1 & 0xfu) >= 4) goto L_1020c127;
    if ((int32_t)(arg1 & 0xfu) <= 0) goto L_1020c127;
    if ((int32_t)(arg1 & 0xfu) > 2) goto L_1020c127;
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (arg1 & 0xfu) * 4u + xi_ld8(XI_PTR(unsigned char *, 0x10385a07u + ((uint32_t)((int32_t)arg1 >> 4u) & 0xfu))) * 4u + 0x8fcu));
L_1020c127: ;
return (uint32_t)(uintptr_t)((self->field_0x900));
    return 0u;
}
