/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d75d0 */
#define XI_TYPED
#include "BetYnCallBack_shared_step_101d75d0.h"

uint32_t BetYnCallBack_shared_step(uint32_t arg1)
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
    if (((struct o_101d75d0_v1 *)ecx)->f_0 == 0u)
    {
        goto L_101d75fd;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)((-(((uint8_t)arg1) != 0u)) + 8u)))
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_101d75d0_v1 *)ecx) + (1)));
        goto L_101d75ed;
    }
    eax = eax + 1u;
L_101d75fa:;
    eax = 0xffffffffu;
L_101d75fd:;
    return eax;
    return eax;
}
