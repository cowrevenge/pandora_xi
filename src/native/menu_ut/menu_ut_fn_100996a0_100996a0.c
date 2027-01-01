/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100996a0 */
#define XI_TYPED
#include "menu_ut_fn_100996a0_100996a0.h"
#include "send_0x116_unity_menu_100fd5e0.h"

uintptr_t menu_ut_fn_100996a0(uintptr_t self, uint32_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (g_10483160[(uint8_t)arg1] == 0u)
    {
        eax = arg1;
        goto L_100996db;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | g_10483160[(uint8_t)arg1];
    t1 = (arg1 & 0xffffff00u) | (((uint8_t)arg1) != 0u);
    t2 = (send_0x116_unity_menu(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_100996db;
    }
    eax = t2;
    g_10483160[(uint8_t)arg1] = (uint8_t)0u;
    g_10483162[(uint8_t)arg1] = (uint8_t)0u;
    return (eax & 0xffffff00u) | 1u;
L_100996db:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_ut_fn_100996a0(a0, a1, a2) ((uint32_t)(uintptr_t)menu_ut_fn_100996a0((uintptr_t)(uintptr_t)(a0), (a1)))
