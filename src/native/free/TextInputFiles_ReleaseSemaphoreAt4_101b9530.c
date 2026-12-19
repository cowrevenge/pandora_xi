/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t TextInputFiles_ReleaseSemaphoreAt4(unsigned char *self, uint32_t eax)
{
const uint32_t hSemaphore = xi_ld32(self + (4));
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103291d8u));

    const uint32_t ret = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(hSemaphore), 1u, 0u);

    /*
       neg eax
       sbb eax, eax
       and eax, 2
       dec eax

       If eax after the call is zero:
         neg -> 0, CF=0; sbb -> 0; and -> 0; dec -> -1
       If eax after the call is nonzero:
         neg -> nonzero, CF=1; sbb -> -1; and -> 2; dec -> 1
    */
    return (ret != 0u) ? 1u : 0xFFFFFFFFu;
    return 0u;
}
