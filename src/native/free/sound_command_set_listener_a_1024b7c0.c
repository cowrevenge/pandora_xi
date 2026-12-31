/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7c0 */
#define XI_TYPED
#include "sound_command_set_listener_a_1024b7c0.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_1024aba0.h"

void sound_command_set_listener_a(struct o_1024b7c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    ((XI_AT(-20) sound_command_set_listener_a_step_se_open_wave_file(((void *)(*out_ecx)), param_1->f_c, param_1->f_0, param_1->f_4, param_1->f_8, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a(a0, a1, a2, a3, a4) (XI_SP(a1) sound_command_set_listener_a((struct o_1024b7c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
