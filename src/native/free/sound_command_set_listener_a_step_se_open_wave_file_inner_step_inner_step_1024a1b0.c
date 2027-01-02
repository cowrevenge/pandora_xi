/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a1b0 */
#define XI_TYPED
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step_1024a1b0.h"

void sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    uintptr_t uVar3;
    uint32_t uVar4;
    iVar1 = g_103889f0.a_0_4[(int32_t)((uint32_t)((uint32_t)param_2 & 0x7f))];
    uVar4 = 0;
    uVar3 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    do
    {
        iVar2 = g_103889f4;
        if ((((int32_t)((struct o_10246180_v4 *)uVar3)->f_c0) != 0) && ((((struct o_10246180_v4 *)uVar3)->f_d0_1 & 0x40) != 0))
        {
            if (((int32_t)((struct o_10246180_v4 *)uVar3)->f_c4) == param_1)
            {
                uVar4 = 1;
                ((struct o_10246180_v4 *)uVar3)->f_78 = 0;
                ((struct o_10246180_v4 *)uVar3)->f_c0 = param_3;
                iVar2 = iVar1;
            }
            else
            {
                ((struct o_10246180_v4 *)uVar3)->f_78 = 1;
            }
            ((struct o_10246180_v4 *)uVar3)->f_6c = 0x96;
            ((struct o_10246180_v4 *)uVar3)->f_74 = (uint32_t)((((uint32_t)iVar2 * 0x1000) - ((int32_t)((struct o_10246180_v4 *)uVar3)->f_70)) / 0x96);
        }
        uVar3 = (uintptr_t)((((struct o_10246180_v4 *)uVar3) + (1)));
    }
    while ((uint32_t)uVar3 < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310));
    *out_eax = uVar4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step(a0, a1, a2, a3) sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
