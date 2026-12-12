/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102614c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseObject_dtor_from_outer_ptr_102614c0.h"

void CBaseObject_dtor_from_outer_ptr(unsigned char *self)
{
if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        self += 4u;
    }
    else
    {
        self = (unsigned char *)(uintptr_t)(0u);
    }

    ((uint32_t (*)(void))(uintptr_t)0x10265980u)();
}
