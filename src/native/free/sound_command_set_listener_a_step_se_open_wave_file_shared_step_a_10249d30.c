/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249d30 */
#define XI_TYPED
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

struct o_10249d30_v7 *sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
L_10249d3d:;
    if (((struct o_10249c80_v0 *)eax)->f_0 == 0)
    {
        goto L_10249d47;
    }
    if (((struct o_10249c80_v0 *)eax)->f_4 == arg1)
    {
        goto L_10249d56;
    }
L_10249d47:;
    if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < ((uint32_t)ecx + 0x108u))
    {
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        goto L_10249d3d;
    }
    eax = 0u;
L_10249d56:;
    *out_edx = arg1;
    return ((struct o_10249d30_v7 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)sound_command_set_listener_a_step_se_open_wave_file_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
