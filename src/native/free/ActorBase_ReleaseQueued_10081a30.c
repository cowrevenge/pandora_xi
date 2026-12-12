/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorBase_ReleaseQueued_10081a30.h"

uint32_t ActorBase_ReleaseQueued(uint32_t edx, uint32_t in_eax, uint32_t obj)
{
((uint32_t (*)(void))(uintptr_t)0x10085240u)();

    while (obj != 0u)
    {
        uint32_t edx = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, edx) + (24));

        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(target))(obj, 1u);

        ((uint32_t (*)(void))(uintptr_t)0x10085240u)();
        obj = in_eax;
    }

    return 0u;
    return 0u;
}
