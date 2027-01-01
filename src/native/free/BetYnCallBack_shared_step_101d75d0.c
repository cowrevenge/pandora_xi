/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d75d0 */
#define XI_TYPED
#include "BetYnCallBack_shared_step_101d75d0.h"

uintptr_t BetYnCallBack_shared_step(uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    if (((int32_t)((-(((uint8_t)arg1) != 0u)) + 8u)) <= 0)
    {
        eax = 0u;
        goto L_101d75fa;
    }
    eax = 0u;
    ecx = g_104dfd98 + 0x2cc8cu;
L_101d75ed:;
    if (((struct o_100dfef0_v6 *)ecx)->f_0 == 0u)
    {
        goto L_101d75fd;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)((-(((uint8_t)arg1) != 0u)) + 8u)))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100dfef0_v6 *)ecx) + (1)));
        goto L_101d75ed;
    }
    eax = eax + 1u;
L_101d75fa:;
    eax = 0xffffffffu;
L_101d75fd:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BetYnCallBack_shared_step(a0) ((uint32_t)(uintptr_t)BetYnCallBack_shared_step((a0)))
