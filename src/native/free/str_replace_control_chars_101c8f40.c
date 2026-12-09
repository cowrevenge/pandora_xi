/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "str_replace_control_chars_101c8f40.h"

void str_replace_control_chars(uint32_t p)
{
if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) == 0u)
    {
        return;
    }

    for (;;)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, p) + (0));
        if (b < 0x20u)
        {
            xi_st8(XI_PTR(unsigned char *, p) + (0), (uint8_t)(0x20u));
        }

        uint8_t next = xi_ld8(XI_PTR(unsigned char *, p) + (1));
        p += 1u;

        if (next == 0u)
        {
            break;
        }
    }
}
