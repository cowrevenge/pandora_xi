/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255820 */
#define XI_TYPED
#include "std_string_allocate_10255820.h"
#include "Allocator_Generic_10311bfb.h"

void std_string_allocate(uintptr_t size)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if ((uint32_t)size & 0x80000000u)
    {
        size = 0u;
    }
    (XI_AT(-8) Allocator_Generic(XI_ROOM(size), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_allocate(a0, a1) (XI_SP(a1) std_string_allocate((uintptr_t)(uintptr_t)(a0)))
