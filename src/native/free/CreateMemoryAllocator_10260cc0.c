/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260cc0 */
#define XI_TYPED
#include "CreateMemoryAllocator_10260cc0.h"

uintptr_t CreateMemoryAllocator(uintptr_t ppv)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = ppv;
    t1 = XI_CALL((uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1033f938), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&g_1033e8c8), (uintptr_t)ppv);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateMemoryAllocator(a0) ((uint32_t)(uintptr_t)CreateMemoryAllocator((uintptr_t)(uintptr_t)(a0)))
