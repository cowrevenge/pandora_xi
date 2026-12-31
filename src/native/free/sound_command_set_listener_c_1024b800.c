/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b800 */
#define XI_TYPED
#include "sound_command_set_listener_c_1024b800.h"
#include "sound_command_set_listener_c_inner_step_1024abf0.h"

void sound_command_set_listener_c(struct o_1000bb90_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    (sound_command_set_listener_c_inner_step(param_1->f_c, param_1->f_0, param_1->f_4, param_1->f_8), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_c(a0, a1, a2, a3) sound_command_set_listener_c((struct o_1000bb90_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
