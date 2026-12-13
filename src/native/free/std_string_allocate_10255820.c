/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_allocate_10255820.h"
#include "Allocator_Generic_10311bfb.h"

void std_string_allocate(uint32_t size)
{
    uint32_t pnx_callee_edx = 0u;
if (size & 0x80000000u)
    {
        size = 0u;
    }

    Allocator_Generic(size, 0u, 0u, &pnx_callee_edx);
}
