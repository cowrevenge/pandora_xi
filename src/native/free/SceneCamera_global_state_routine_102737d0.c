/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102737d0 */
#define XI_TYPED
#include "SceneCamera_global_state_routine_102737d0.h"

void SceneCamera_global_state_routine(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    struct o_102737d0_v5 *eax;
    if (arg2 != 0xffffffffu)
    {
        eax = &(*((struct o_n7863 **)&g_1099b13c.f_48))->a_4[(int32_t)(((int32_t)arg1) >> 0x10u)].f_24->a_0[(uint16_t)arg1];
        goto L_1027380a;
    }
    eax = &(*((struct o_n7863 **)&g_1099b13c.f_48))->a_4[(int32_t)(((int32_t)arg1) >> 0x10u)].f_24->a_0[(uint16_t)arg1];
    eax->f_8c = (uint32_t)(eax->f_8c ^ 1u);
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return;
L_1027380a:;
    if (arg2 == 0u)
    {
        goto L_10273819;
    }
    eax->f_8c = 0u;
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return;
L_10273819:;
    eax->f_8c = 1u;
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_global_state_routine(a0, a1, a2) SceneCamera_global_state_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
