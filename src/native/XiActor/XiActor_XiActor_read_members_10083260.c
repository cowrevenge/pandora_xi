/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_read_members_10083260.h"

uint32_t XiActor_XiActor_read_members(struct XiActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((self->atel_work) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (self->atel_work);
        t1 = (arg1 & 1u) << 0x13u ^ (xi_ld32(XI_PTR(unsigned char *, ecx) + (316)) & 0xfff7ffffu);
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (316));
        xi_st32(XI_PTR(unsigned char *, ecx) + (316), (uint32_t)(t1));
        eax = t2 & 0xfff7ffffu;
        edx = t1;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
