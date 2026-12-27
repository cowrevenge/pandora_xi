/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7e0 */
#define XI_TYPED
#include "sound_command_set_listener_b_1024b7e0.h"

/* not converted yet: sound_command_set_listener_b_inner_step */
#ifdef XI_JUDGE32
#include "sound_command_set_listener_b_inner_step_1024ae70.h"
#define sound_command_set_listener_b_inner_step(a0, a1, a2, a3, a4, a5, a7) (sound_command_set_listener_b_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#else
extern void sound_command_set_listener_b_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void sound_command_set_listener_b(struct o_100de010_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    (sound_command_set_listener_b_inner_step((uintptr_t)((void *)(*out_ecx)), param_1->f_0, param_1->f_4, param_1->f_8, param_1->f_c, (uint32_t)(*out_edx), out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_b(a0, a1, a2, a3, a4) sound_command_set_listener_b((struct o_100de010_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
