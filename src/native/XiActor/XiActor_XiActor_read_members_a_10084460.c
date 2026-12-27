/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_read_members_a_10084460.h"

uint32_t XiActor_XiActor_read_members_a(struct XiActor *self)
{
    uint32_t p = 0u;
p = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (p == 0u)
    {
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047d618u)));
    }
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, p) + (246)));
    return 0u;
}
