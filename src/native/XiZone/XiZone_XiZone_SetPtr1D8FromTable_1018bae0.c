/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"

uint32_t XiZone_XiZone_SetPtr1D8FromTable(struct XiZone *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;

    if (arg1 < 2u) goto L_1018bafb;
    t1 = (XI_GLOBAL(uint32_t, 0x10377c58u));
    self->field_0x1d8 = (uint32_t)(t1);
;
    return t1;
L_1018bafb: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10377c58u + arg1 * 4u));
    self->field_0x1d8 = (uint32_t)(t2);
;
    return arg1;
}
