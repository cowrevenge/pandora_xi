/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6e50 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"

void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step(struct o_101e6d30_0 *param_1, uintptr_t param_2)
{
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (((int16_t)param_1->f_166) < ((int16_t)param_1->f_168))
    {
        edi = (uint32_t)((int16_t)param_1->f_166);
        esi = edi << 5u;
    L_101e6e6e:;
        if ((uint32_t)((int16_t)(*(struct o_10023bd0_v525 **)(esi + param_1->f_15c + 28))->f_2) != param_2)
        {
            eax = (uint32_t)esi + (uint32_t)param_1->f_15c;
            goto L_101e6e93;
        }
        eax = (uint32_t)esi + (uint32_t)param_1->f_15c;
        edx = (uint32_t)((int16_t)(*(struct o_10023bd0_v525 **)(esi + param_1->f_15c + 28))->f_2);
        if (!((*((uint16_t *)eax)) & 1u))
        {
            goto L_101e6e93;
        }
        edx = (edx & 0xffff0000u) | (*((uint16_t *)eax));
        *((uint16_t *)eax) = (uint16_t)((uint16_t)(edx | 4u));
    L_101e6e96:;
        if (((int32_t)(edi + 1u)) < ((int16_t)param_1->f_168))
        {
            esi = (uint32_t)esi + 0x20u;
            edi = edi + 1u;
            goto L_101e6e6e;
        }
    }
    return;
L_101e6e93:;
    t1 = *((uint8_t *)eax);
    *((uint8_t *)eax) = (uint8_t)(t1 & 0xfbu);
    goto L_101e6e96;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step(a0, a1) YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((struct o_101e6d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
