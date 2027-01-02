/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255820 */
#define XI_TYPED
#include "std_string_allocate_10255820.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t std_string_allocate(uint32_t size)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uint32_t t1;
    if (((int32_t)size) >= 0)
    {
        eax = size;
    }
    else
    {
        eax = 0u;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        reg_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-8) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    eax = t1;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_allocate(a0, a1) (XI_SP(a1) std_string_allocate((a0)))
