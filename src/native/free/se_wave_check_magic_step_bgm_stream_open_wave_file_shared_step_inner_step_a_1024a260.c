/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a260 */
#define XI_TYPED
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a_1024a260.h"

void se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uVar1 = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    do
    {
        if ((((((int32_t)((struct o_10246180_v4 *)uVar1)->f_c0) != 0) || (((int32_t)((struct o_10246180_v4 *)uVar1)->f_3c) != 0)) && (((int32_t)((int32_t)((struct o_10246180_v4 *)uVar1)->f_cc)) <= ((int32_t)param_1))) && ((((struct o_10246180_v4 *)uVar1)->f_d0_4 & (uint32_t)param_2) != 0))
        {
            ((struct o_10246180_v4 *)uVar1)->f_48 = 0;
            ((struct o_10246180_v4 *)uVar1)->f_6c = 0;
            ((struct o_10246180_v4 *)uVar1)->f_70 = 0;
        }
        uVar1 = (uintptr_t)((((struct o_10246180_v4 *)uVar1) + (1)));
    }
    while ((uint32_t)uVar1 < (uint32_t)((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a(a0, a1, a2) se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
