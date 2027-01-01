/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101938d0 */
#define XI_TYPED
#include "TextInputFiles_TestBit_101938d0.h"

uint32_t TextInputFiles_TestBit(uintptr_t value, uintptr_t shift, uintptr_t edx_in, uintptr_t *out_edx)
{
    uint32_t eax = 1u << ((uint32_t)shift & 31u);
    uint32_t al = (((uint32_t)value & eax) != 0u) ? 1u : 0u;
    eax = (eax & 0xFFFFFF00u) | al;
    *out_edx = edx_in;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_TestBit(a0, a1, a2, a3) TextInputFiles_TestBit((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
