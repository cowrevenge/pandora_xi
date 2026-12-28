/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_store_members_10085a80.h"

uint32_t XiActor_XiActor_store_members(struct XiActor *self, uint32_t arg1)
{
uint32_t eax = 0u;

    if (arg1 == 0u)
    {
        eax = (arg1 & 0xffffff00u) | (self->field_0xb2);
        goto L_10085a99;
    }
    eax = (arg1 & 0xffffff00u) | (self->field_0xb2);
    self->field_0xb2 = (uint8_t)(eax & 0xfdu);
;
    return (uint32_t)((eax & 0xffffff00u) | (eax & 0xfdu));
L_10085a99: ;
    self->field_0xb2 = (uint8_t)((uint8_t)(eax | 2u));
;
    return (uint32_t)((eax & 0xffffff00u) | (uint8_t)(eax | 2u));
}
