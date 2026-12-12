/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_allocate_10255820.h"

void std_string_allocate(uint32_t size)
{
if (size & 0x80000000u)
    {
        size = 0u;
    }

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bfbu)(size);
}
