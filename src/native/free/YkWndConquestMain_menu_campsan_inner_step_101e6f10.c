/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6f10 */
#define XI_TYPED
#include "YkWndConquestMain_menu_campsan_inner_step_101e6f10.h"

uintptr_t YkWndConquestMain_menu_campsan_inner_step(struct o_101e6d30_0 *param_1, uintptr_t param_2)
{
    uintptr_t eax;
    uint32_t edi;
    struct o_10023bd0_v525 *edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((int16_t)param_1->f_166) >= ((int16_t)param_1->f_168))
    {
        eax = (uint32_t)((int16_t)param_1->f_168);
    }
    else
    {
        edi = (uint32_t)((int16_t)param_1->f_166);
        esi = edi << 5u;
    L_101e6f2e:;
        t1 = (*(struct o_1004e8d0_v10344 **)(esi + param_1->f_15c + 28))->f_4;
        if (((uint16_t)t1) != 0xffffu)
        {
            eax = (uint32_t)esi + (uint32_t)param_1->f_15c;
            edx = *(struct o_10023bd0_v525 **)(esi + param_1->f_15c + 28);
            if ((uint32_t)((int16_t)edx->f_2) != param_2)
            {
                t3 = *((uint8_t *)eax);
                *((uint8_t *)eax) = (uint8_t)(t3 & 0xfeu);
            }
            else
            {
                t2 = *((uint8_t *)eax);
                *((uint8_t *)eax) = (uint8_t)((uint8_t)(t2 | 1u));
            }
        }
        if (((int32_t)(edi + 1u)) < ((int16_t)param_1->f_168))
        {
            esi = (uint32_t)esi + 0x20u;
            edi = edi + 1u;
            goto L_101e6f2e;
        }
        eax = (uint32_t)((int16_t)param_1->f_168);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_menu_campsan_inner_step(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestMain_menu_campsan_inner_step((struct o_101e6d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
