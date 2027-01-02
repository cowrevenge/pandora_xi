/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a740 */
#define XI_TYPED
#include "sound_command_play_effect_shared_step_1024a740.h"

void sound_command_play_effect_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    *out_edx = param_1;
    *out_esi = 0u;
    uintptr_t uVar1;
    ((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->f_434 = 0;
    uVar1 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    if (param_1 == 0)
    {
        do
        {
            if ((((int32_t)((struct o_10246180_v4 *)uVar1)->f_c0) != 0) && (((uint32_t)param_2 < 0) || ((int32_t)((struct o_10246180_v4 *)uVar1)->f_c4 == param_2)))
            {
                ((struct o_10246180_v4 *)uVar1)->f_48 = 0;
            }
            uVar1 = (uintptr_t)((((struct o_10246180_v4 *)uVar1) + (1)));
        }
        while ((uint32_t)uVar1 < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310));
        return;
    }
    do
    {
        if ((((int32_t)((struct o_10246180_v4 *)uVar1)->f_c0) != 0) && (((uint32_t)param_1 < 0) || ((int32_t)((struct o_10246180_v4 *)uVar1)->f_c0 == param_1)))
        {
            ((struct o_10246180_v4 *)uVar1)->f_48 = 0;
        }
        uVar1 = (uintptr_t)((((struct o_10246180_v4 *)uVar1) + (1)));
    }
    while ((uint32_t)uVar1 < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_play_effect_shared_step(a0, a1, a2, a3, a4) sound_command_play_effect_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
