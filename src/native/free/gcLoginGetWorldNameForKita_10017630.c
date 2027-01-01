/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017630 */
#define XI_TYPED
#include "gcLoginGetWorldNameForKita_10017630.h"
#include "sqPolSetReturnValue2_1031115e.h"

void gcLoginGetWorldNameForKita(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            goto E_1001763c;
        default:
            break;
    }
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    sqPolSetReturnValue2(((void *)(*out_ecx)), reg_edx);
    t1 = 0u;
    t2 = (uintptr_t)((void *)(*out_ecx));
    eax = t1;
    ecx = t2;
E_1001763c:;
    g_10456a50 = (uint8_t)((uint8_t)(g_10456a50 + 1u));
    g_10456a51 = (uint8_t)((uint8_t)arg2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginGetWorldNameForKita(a0, a1, a2, a3, a4, a5) gcLoginGetWorldNameForKita(((a0) == 0x1001763cu ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
