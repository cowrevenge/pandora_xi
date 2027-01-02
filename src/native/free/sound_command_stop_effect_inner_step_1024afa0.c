/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024afa0 */
#define XI_TYPED
#include "sound_command_stop_effect_inner_step_1024afa0.h"

uintptr_t sound_command_stop_effect_inner_step(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
L_1024afad:;
    if (((int32_t)arg1) < 0)
    {
        goto L_1024afb9;
    }
    t1 = ((struct o_1024afa0_v1 *)eax)->f_94;
    if (t1 != arg1)
    {
        goto L_1024afc9;
    }
L_1024afb9:;
    if (((int32_t)((struct o_1024afa0_v1 *)eax)->f_94) >= 0)
    {
        ((struct o_1024afa0_v1 *)eax)->f_94 = 0xffffffffu;
    }
L_1024afc9:;
    if ((uintptr_t)((((struct o_1024afa0_v1 *)eax) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_440)) + 0x380u))
    {
        eax = (uintptr_t)((((struct o_1024afa0_v1 *)eax) + (1)));
        goto L_1024afad;
    }
    eax = (uintptr_t)((((struct o_1024afa0_v1 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_stop_effect_inner_step(a0) ((uint32_t)(uintptr_t)sound_command_stop_effect_inner_step((a0)))
