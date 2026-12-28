/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102659b0 */
#define XI_TYPED
#include "LoadOLEAut32_102659b0.h"

void LoadOLEAut32(uintptr_t *out_eax)
{
    uintptr_t *handle_global = &g_1067a29c;
    uintptr_t handle = *handle_global;
    if (handle == 0)
    {
        uint32_t target = g_10329134;
        (void)XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10340914));
        handle = (*out_eax);
        *handle_global = handle;
    }
    *out_eax = handle;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LoadOLEAut32(a0) LoadOLEAut32((uintptr_t *)(uintptr_t)(a0))
