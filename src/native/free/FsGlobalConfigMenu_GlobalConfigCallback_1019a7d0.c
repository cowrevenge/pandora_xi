/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a7d0 */
#define XI_TYPED
#include "FsGlobalConfigMenu_GlobalConfigCallback_1019a7d0.h"

void FsGlobalConfigMenu_GlobalConfigCallback(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = (uintptr_t)(&g_10379ef8);
            return;
        case 1:
            *out_eax = (uintptr_t)(&g_10379f68);
            return;
        case 2:
            *out_eax = (uintptr_t)(&g_10379fd8);
            return;
        case 3:
            *out_eax = (uintptr_t)(&g_1037a048);
            return;
        default:
            *out_eax = 0x0;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGlobalConfigMenu_GlobalConfigCallback(a0, a1) FsGlobalConfigMenu_GlobalConfigCallback((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
