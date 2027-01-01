/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141c20 */
#define XI_TYPED
#include "menu_mp_fn_10141c20_10141c20.h"
#include "menu_mp_fn_100fd4c0_100fd4c0.h"

uintptr_t menu_mp_fn_10141c20(uintptr_t param, uintptr_t eax, uintptr_t *out_eax)
{
    if (((uint8_t)param) < 0xCu)
    {
        *out_eax = param;
        return menu_mp_fn_100fd4c0(param, param);
    }
    return (uint32_t)param & 0xFFFF0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_fn_10141c20(a0, a1, a2) ((uint32_t)(uintptr_t)menu_mp_fn_10141c20((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
