/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102737d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneCamera_global_state_routine_102737d0.h"

uintptr_t SceneCamera_global_state_routine(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    struct o_102737d0_v5 *eax;
    if (arg2 != 0xffffffffu)
    {
        eax = (struct o_102737d0_v5 *)(((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(*((struct o_n22658 **)&g_1099b13c.f_48)) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg1) >> 0x10u))) * XI_BY(44, 56))) + ((uint16_t)arg1) * XI_BY(144, 164)));
        goto L_1027380a;
    }
    eax = (struct o_102737d0_v5 *)(((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(*((struct o_n22658 **)&g_1099b13c.f_48)) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)arg1) >> 0x10u))) * XI_BY(44, 56))) + ((uint16_t)arg1) * XI_BY(144, 164)));
    eax->f_8c = (uint32_t)(eax->f_8c ^ 1u);
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return (uintptr_t)eax;
L_1027380a:;
    if (arg2 == 0u)
    {
        goto L_10273819;
    }
    eax->f_8c = 0u;
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return (uintptr_t)eax;
L_10273819:;
    eax->f_8c = 1u;
    *out_edx = ((uint32_t)(((int32_t)arg1) >> 0x10u)) * 0xbu;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_global_state_routine(a0, a1, a2) ((uint32_t)(uintptr_t)SceneCamera_global_state_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
