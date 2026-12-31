/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7e0 */
#define XI_TYPED
#include "sound_command_set_listener_b_1024b7e0.h"

/* not converted yet: sound_command_set_listener_b_inner_step */
#ifdef XI_JUDGE32
#include "sound_command_set_listener_b_inner_step_1024ae70.h"
#ifdef XI_STACK
#define sound_command_set_listener_b_inner_step(sp, a0, a1, a2, a3, a4, a5, a7) (sound_command_set_listener_b_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define sound_command_set_listener_b_inner_step(sp, a0, a1, a2, a3, a4, a5, a7) (sound_command_set_listener_b_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sound_command_set_listener_b_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define sound_command_set_listener_b_inner_step(sp, ...) (sound_command_set_listener_b_inner_step)(__VA_ARGS__)
#endif
void sound_command_set_listener_b(struct o_1000bb90_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    (sound_command_set_listener_b_inner_step(-20, (uintptr_t)((void *)(*out_ecx)), param_1->f_c, param_1->f_0, param_1->f_4, param_1->f_8, (uint32_t)(*out_edx), out_edx), 0u);
    return;
}

#undef sound_command_set_listener_b_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_b(a0, a1, a2, a3, a4) (XI_SP(a1) sound_command_set_listener_b((struct o_1000bb90_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
