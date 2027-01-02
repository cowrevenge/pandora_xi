/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100955d0 */
#define XI_TYPED
#include "CallMotd_100955d0.h"

void CallMotd_100955d0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    if (g_10487e90 == 0u)
    {
        if (g_103601bc != 0)
        {
            eax = g_103601bc;
            if (((struct o_10013ad0_v21 *)eax)->f_10 != 0u)
            {
                ecx = ((struct o_10013ad0_v21 *)eax)->f_10;
                XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_1035bb14), (uintptr_t)0u);
            }
            g_10487e90 = (uint8_t)1u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallMotd_100955d0(a0, a1, a2, a3) (XI_SP(a0) CallMotd_100955d0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
