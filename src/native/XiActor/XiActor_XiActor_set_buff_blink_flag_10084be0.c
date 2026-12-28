/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_buff_blink_flag_10084be0.h"

uint32_t XiActor_XiActor_set_buff_blink_flag(struct XiActor *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;

    if ((self->atel_work) == 0u)
    {
        eax = (self->atel_work);
        edx = in_edx;
    }
    else
    {
        eax = (self->atel_work);
        t1 = ((arg1 << 6u ^ xi_ld32(XI_PTR(unsigned char *, eax) + (316))) & 0x40u) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (316));
        xi_st32(XI_PTR(unsigned char *, eax) + (316), (uint32_t)(t1));
        edx = t1;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
