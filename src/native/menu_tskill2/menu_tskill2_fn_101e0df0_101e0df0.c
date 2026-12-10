/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e0df0_101e0df0.h"

uint32_t menu_tskill2_fn_101e0df0(struct menu_tskill2 *self, uint32_t ch)
{
const uint8_t target = (uint8_t)ch;

    for (uint32_t i = 0u; i < 10u; ++i)
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u + i)) == target)
        {
            return 1u;
        }
    }

    return 0u;
    return 0u;
}
