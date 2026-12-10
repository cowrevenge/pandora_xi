/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025dfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_table_get_value_1025dfc0.h"

uint32_t input_action_table_get_value(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
if ((int16_t)arg1 < 0) goto L_1025dfdb;
    if ((int16_t)arg1 >= 256) goto L_1025dfdb;
    return ((uint32_t)(int16_t)arg1 & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg1 * 4u + 2u));
L_1025dfdb: ;
    return (in_eax & 0xffff0000u) | (uint16_t)(arg1 | 0xffffu);
    return 0u;
}
