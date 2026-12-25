/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_allocate_10255820.h"
#include "Allocator_Generic_10311bfb.h"

void std_string_allocate(uint32_t size, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
if (size & 0x80000000u)
    {
        size = 0u;
    }

    Allocator_Generic(size, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}
