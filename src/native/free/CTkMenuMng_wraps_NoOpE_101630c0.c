/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_wraps_NoOpE_101630c0.h"

void CTkMenuMng_wraps_NoOpE(unsigned char *self)
{
if (xi_ld32(self + (12)) == 0u)
    {
        return;
    }

    ((uint32_t (*)(void))(uintptr_t)0x10163380u)();

    const uint32_t arg = xi_ld32(self + (12));
    ((uint32_t (*)(void))(uintptr_t)0x1019ead0u)();
}
