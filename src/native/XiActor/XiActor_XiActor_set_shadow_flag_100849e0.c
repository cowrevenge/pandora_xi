/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100849e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"

void XiActor_XiActor_set_shadow_flag(struct XiActor *self, uint32_t arg1)
{
uint32_t ecx;
    uint32_t t1;

    if ((self->atel_work) != 0u)
    {
        ecx = (self->atel_work);
        t1 = (arg1 & 1u) * 2u ^ ((xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, ecx) + (304)) & 0xfdu));
        xi_st32(XI_PTR(unsigned char *, ecx) + (304), (uint32_t)(t1));
    }
    return;
}
