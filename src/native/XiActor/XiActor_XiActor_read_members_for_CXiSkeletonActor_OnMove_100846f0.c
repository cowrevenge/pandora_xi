/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100846f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove_100846f0.h"

void XiActor_XiActor_read_members_for_CXiSkeletonActor_OnMove(struct XiActor *self, uint32_t arg1)
{
uint32_t ecx;
    uint32_t t1;

    if ((self->atel_work) != 0u)
    {
        ecx = (self->atel_work);
        t1 = (arg1 & 1u) << 0x15u ^ (xi_ld32(XI_PTR(unsigned char *, ecx) + (316)) & 0xffdfffffu);
        xi_st32(XI_PTR(unsigned char *, ecx) + (316), (uint32_t)(t1));
    }
    return;
}
