/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100441a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_Unlock_100441a0.h"

void DynVB_Unlock(unsigned char *self)
{
uint32_t idx = ((uint32_t (*)(void))(uintptr_t)0x10043de0u)();
    uint32_t obj = xi_ld32(XI_PTRP(unsigned char *, (idx << 5) + (uint32_t)(uintptr_t)(self) + 4u));

    if (obj != 0u)
    {
        uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (48));
        ((uint32_t (*)(uint32_t))(uintptr_t)(target))(obj);
    }
}
