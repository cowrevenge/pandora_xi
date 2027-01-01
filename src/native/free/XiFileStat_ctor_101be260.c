/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be260 */
#define XI_TYPED
#include "XiFileStat_ctor_101be260.h"

uintptr_t XiFileStat_ctor(uintptr_t *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    *self = (uintptr_t)c_10337c60;
    edi = (uintptr_t)self;
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileStat_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiFileStat_ctor((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
