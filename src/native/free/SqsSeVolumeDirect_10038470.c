/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038470 */
#define XI_TYPED
#include "SqsSeVolumeDirect_10038470.h"
#include "SqsSeVolumeDirect_send_command_10246340.h"

uintptr_t SqsSeVolumeDirect(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)arg2) >= 0)
        {
            if (((int32_t)arg2) <= 127)
            {
                eax = arg2;
            }
            else
            {
                eax = 0x7fu;
            }
        }
        else
        {
            eax = 0u;
        }
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            *out_eax = eax;
            t1 = ((XI_AT(-20) SqsSeVolumeDirect_send_command((struct o_10035fb0_v13 *)arg1, eax, arg3, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
            eax = t1;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsSeVolumeDirect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) SqsSeVolumeDirect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
