/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143930_10143930.h"

uint32_t menu_mp_fn_10143930(struct menu_mp *self, uint32_t ch)
{
const uint32_t target = ch & 0xFFu;
    uint32_t eax = 0u;

    for (;;)
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + eax + 0x168u)) == target)
        {
            return eax;
        }

        eax = eax + 1u;

        /* cmp eax, 0xc / jl: signed comparison */
        if ((int32_t)eax >= (int32_t)0xCu)
        {
            break;
        }
    }

    /* xor al, al */
    return eax & 0xFFFFFF00u;
    return eax;
}
