/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd4c0 */
#define XI_TYPED
#include "menu_mp_fn_100fd4c0_100fd4c0.h"

uint32_t menu_mp_fn_100fd4c0(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100fd4e9;
    }
    ecx = g_104dfd98;
    if (((uint8_t)arg1) >= 0xcu)
    {
        eax = arg1;
        goto L_100fd4e9;
    }
    if (((struct o_10014220_v6 *)ecx)->f_40c44_1 != 0x17u)
    {
        eax = arg1;
        goto L_100fd4e9;
    }
    return ((struct o_10014220_v6 *)ecx)->a_40c4c[(uint8_t)arg1];
L_100fd4e9:;
    return (uint32_t)eax & 0xffff0000u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_fn_100fd4c0(a0, a1) menu_mp_fn_100fd4c0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
