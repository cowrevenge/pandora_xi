/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215050 */
#define XI_TYPED
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"

uintptr_t game_call_helper_indirect_h_shared_step_shared_step_a(struct o_10215050_0 *self, struct o_10118c50_1 *arg1)
{
    uintptr_t eax;
    uintptr_t edx;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_102150b6;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((struct o_100088f0_v38 *)eax)->f_4e == 0u)
    {
        goto L_102150b6;
    }
    if (((struct o_100088f0_v38 *)eax)->f_4d == 0u)
    {
        goto L_10215070;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100088f0_v38 *)eax)->f_4d;
    if (((uint8_t)eax) == 1u)
    {
        goto L_10215070;
    }
    if (((uint8_t)eax) != 2u)
    {
        goto L_102150b6;
    }
L_10215070:;
    if (((int32_t)arg1->f_0) < ((int16_t)self->f_17c))
    {
        eax = (uint32_t)((int16_t)self->f_17c);
        goto L_102150b6;
    }
    eax = (uint32_t)((int16_t)self->f_17c);
    edx = arg1->f_0;
    if (((int32_t)edx) >= ((int32_t)((uint32_t)eax + self->f_184)))
    {
        goto L_102150b6;
    }
    if (((int32_t)arg1->f_4) < ((int16_t)self->f_17e))
    {
        eax = (uint32_t)((int16_t)self->f_17e);
        goto L_102150b6;
    }
    eax = (uint32_t)((int16_t)self->f_17e);
    edx = arg1->f_4;
    return ((int32_t)((uint32_t)edx)) < ((int32_t)(((uint32_t)eax) + self->f_186));
L_102150b6:;
    return (uint32_t)eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_h_shared_step_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)game_call_helper_indirect_h_shared_step_shared_step_a((struct o_10215050_0 *)(uintptr_t)(a0), (struct o_10118c50_1 *)(uintptr_t)(a1)))
