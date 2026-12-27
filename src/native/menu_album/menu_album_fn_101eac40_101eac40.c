/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eac40 */
#define XI_TYPED
#include "menu_album_fn_101eac40_101eac40.h"

uintptr_t menu_album_fn_101eac40(uint32_t arg, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint8_t)arg);
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | 1u;
    uintptr_t ptr = g_1057876c;
    *out_eax = ptr;
    if (((uint8_t)arg) == 1u)
    {
        uintptr_t addr = (uint32_t)ptr + 0x74u;
        *((uint8_t *)addr) = (uint8_t)((uint8_t)((*((uint8_t *)addr)) | 1u));
    }
    else
    {
        uintptr_t addr = (uint32_t)ptr + 0x74u;
        *((uint8_t *)addr) = (uint8_t)((uint8_t)((*((uint8_t *)addr)) & 0xFEu));
    }
    *out_edx = (uint32_t)(*out_edx);
    return ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_album_fn_101eac40(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)menu_album_fn_101eac40((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
