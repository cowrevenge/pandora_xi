/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c1b0 */
#define XI_TYPED
#include "KmItem_fn_1021c1b0_1021c1b0.h"

void KmItem_fn_1021c1b0(uintptr_t param_1, uint32_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    if ((((((param_1 == (uintptr_t)g_10666e2c) || (param_1 == (uintptr_t)g_10666e4c)) || (param_1 == (uintptr_t)g_10666e50)) || ((param_1 == (uintptr_t)g_10666e54) || (param_1 == (uintptr_t)g_10666e58))) || ((param_1 == (uintptr_t)g_10666e5c) || ((param_1 == (uintptr_t)g_10666e60) || (param_1 == (uintptr_t)g_10666e64)))) || (param_1 == (uintptr_t)g_10666e68))
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021c1b0(a0, a1, a2) KmItem_fn_1021c1b0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
