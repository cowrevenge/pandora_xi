/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36f0 */
#define XI_TYPED
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t XiAtelMess_format_braced_shared_step(uintptr_t arg1, uint32_t arg2, struct o_10004ed0_0 *arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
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
        arg3->f_0 = 0x80808080u;
        if (eax == 0)
        {
            arg3->f_0 = 0x80803040u;
        }
    }
    if (((uint8_t)arg2) != 0u)
    {
        goto L_100a372c;
    }
    return StringPageDestroyAll(0, (uint32_t)eax + 0x192u, 0u, 0xcu, (uint32_t)eax + 0x192u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_100a372c:;
    return StringPageDestroyAll(0, (uint32_t)eax + 0x1a2u, 0u, 0xcu, (uint32_t)eax + 0x1a2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_format_braced_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiAtelMess_format_braced_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10004ed0_0 *)(uintptr_t)(a2)))
