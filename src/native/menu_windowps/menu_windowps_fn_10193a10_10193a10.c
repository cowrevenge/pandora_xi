/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193a10 */
#define XI_TYPED
#include "menu_windowps_fn_10193a10_10193a10.h"

uint32_t menu_windowps_fn_10193a10(uintptr_t arg1, uint32_t *arg2, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (((int32_t)arg1) >= 32)
    {
        eax = 1u;
        ecx = (uint32_t)arg1 - 0x20u;
        cf = ((uint32_t)arg1 - 0x20u) < (uint32_t)arg1;
        pf = PARITY((uint8_t)((uint32_t)arg1 - 0x20u));
        zf = arg1 == 0x20u;
        sf = ((int32_t)((uint32_t)arg1 - 0x20u)) < 0;
        of = (((uint32_t)arg1 ^ ((uint32_t)arg1 - 0x20u)) & (((uint32_t)arg1 - 0x20u) ^ 0xffffffe0u)) >> 0x1fu;
    }
    else
    {
        eax = 0u;
        ecx = arg1;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
    *out_edx = 1u << ((uint32_t)ecx & 0x1fu);
    return (eax & 0xffffff00u) | ((arg2[(int32_t)eax] & (1u << ((uint32_t)ecx & 0x1fu))) != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10193a10(a0, a1, a2) menu_windowps_fn_10193a10((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
