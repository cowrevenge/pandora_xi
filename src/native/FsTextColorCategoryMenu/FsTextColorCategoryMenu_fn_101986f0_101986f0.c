/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101986f0 */
#define XI_TYPED
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"

void FsTextColorCategoryMenu_fn_101986f0(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = (uintptr_t)(&g_10379b50);
            return;
        case 1:
            *out_eax = (uintptr_t)(&g_10379c30);
            return;
        case 2:
            *out_eax = (uintptr_t)(&g_10379d10);
            return;
        case 3:
            *out_eax = (uintptr_t)(&g_10379df0);
            return;
        default:
            *out_eax = 0x0;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorCategoryMenu_fn_101986f0(a0, a1) FsTextColorCategoryMenu_fn_101986f0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
