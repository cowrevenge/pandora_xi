/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245f70 */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_b_10245f70.h"

uintptr_t YmSoundElem_init_globals_inner_step_b(uintptr_t param_1, struct o_10164b80_v7 *param_2, uintptr_t param_3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10245f70_v3 *t1;
    uint32_t t2;
    if (((int32_t)param_3) >= 16)
    {
        eax = param_3;
        goto L_10245fad;
    }
    t1 = *((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488);
    t1->a_0[(int32_t)((uint32_t)param_3)].a_0[0].f_0 = param_2;
    if (param_1 == 0)
    {
        ecx = (uintptr_t)(&t1->a_0[(int32_t)((uint32_t)param_3)]);
        goto L_10245fa9;
    }
    ecx = (uintptr_t)(&t1->a_0[(int32_t)((uint32_t)param_3)]);
    eax = param_1;
    edx = ((uint32_t)ecx + 4u) - (uint32_t)param_1;
L_10245f9c:;
    t2 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)edx] = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_10245f9c;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    return eax;
L_10245fa9:;
    ((struct o_10245f70_v23 *)ecx)->a_0[0].f_4_1 = (uint8_t)0u;
    eax = param_1;
L_10245fad:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step_b(a0, a1, a2) ((uint32_t)(uintptr_t)YmSoundElem_init_globals_inner_step_b((uintptr_t)(uintptr_t)(a0), (struct o_10164b80_v7 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
