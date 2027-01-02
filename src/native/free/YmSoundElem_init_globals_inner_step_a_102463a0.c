/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102463a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_a_102463a0.h"

void YmSoundElem_init_globals_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (((int32_t)param_2) >= 16)
    {
        goto L_102463d7;
    }
    if (param_1 == 0)
    {
        ecx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)) + ((int32_t)((uint32_t)param_2)) * XI_BY(264, 448)));
        goto L_102463d3;
    }
    ecx = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_490)) + ((int32_t)((uint32_t)param_2)) * XI_BY(264, 448)));
    eax = param_1;
    edx = (((uint32_t)ecx) + 4u) - (uint32_t)param_1;
L_102463c6:;
    t1 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (((uint32_t)ecx) & 0xffffff00u) | t1;
        goto L_102463c6;
    }
    return;
L_102463d3:;
    ((struct o_10005a40_v6148 *)ecx)->f_4 = (uint8_t)0u;
L_102463d7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step_a(a0, a1, a2) YmSoundElem_init_globals_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
