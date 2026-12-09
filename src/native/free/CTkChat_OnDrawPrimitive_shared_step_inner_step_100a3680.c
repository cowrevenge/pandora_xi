/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step_inner_step(uint32_t eax_in)
{
if (((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u) == 0u)
    {
        return eax_in & 0xFFFFFF00u;
    }

    return (XI_GLOBAL(uint32_t, 0x10485694u)) & 1u;
    return 0u;
}
