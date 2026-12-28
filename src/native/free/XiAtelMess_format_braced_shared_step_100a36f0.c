/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36f0 */
#define XI_TYPED
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"

uintptr_t XiAtelMess_format_braced_shared_step(uintptr_t arg1, uint32_t arg2, uint32_t *arg3)
{
    XI_ENTER
    uintptr_t eax = 0u;
    if ((uint32_t)arg1 < 0xcu)
    {
        eax = arg1;
    }
    else
    {
        eax = 0u;
    }
    if (arg3 != 0)
    {
        *arg3 = 0x80808080u;
        if (eax == 0)
        {
            *arg3 = 0x80803040u;
        }
    }
    if (((uint8_t)arg2) != 0u)
    {
        goto L_100a372c;
    }
    return XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)eax + 0x192u))));
L_100a372c:;
    return XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)eax + 0x1a2u))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) XiAtelMess_format_braced_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uint32_t *)(uintptr_t)(a2))))
