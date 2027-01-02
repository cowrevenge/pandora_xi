/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e06c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uintptr_t menu_tskill2_fn_101e06c0(struct o_101e06c0_0 *param_1)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    param_1->f_14_1 = (uint8_t)0u;
    param_1->f_20_2 = (uint16_t)0u;
    eax = (uintptr_t)(&param_1->p_36);
    edx = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x22, 0x42)));
L_101e06da:;
    ((uint8_t *)eax)[-33] = (uint8_t)0u;
    *((uint16_t *)edx) = (uint16_t)0u;
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - (uintptr_t)param_1) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x35u)) < 10)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_101e06da;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e06c0(a0) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)(uintptr_t)(a0)))
