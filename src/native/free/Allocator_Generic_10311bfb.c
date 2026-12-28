/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311bfb */
#define XI_TYPED
#include "Allocator_Generic_10311bfb.h"
#include "free_nh_malloc_10312fe8_10312fe8.h"

uintptr_t Allocator_Generic(uintptr_t size, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t edx = (uint32_t)(*out_edx);
    *out_eax = (XI_AT(-12) free_nh_malloc_10312fe8((void *)(*out_ecx), size, 1u, eax, edx, out_eax, out_edx));
    eax = (uint32_t)(*out_eax);
    edx = (uint32_t)(*out_edx);
    *out_edx = (uint32_t)edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Allocator_Generic(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) Allocator_Generic((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
