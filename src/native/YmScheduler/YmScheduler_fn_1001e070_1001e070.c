/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001e070_1001e070.h"

void YmScheduler_fn_1001e070(struct YmScheduler *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035120cu))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x10351210u))));
    t1 = (self->field_0x48);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t1));
    t2 = (self->field_0x4c);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
    return;
}
