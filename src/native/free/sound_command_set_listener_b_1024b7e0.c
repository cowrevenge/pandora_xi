/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7e0 */
#define XI_TYPED
#include "sound_command_set_listener_b_1024b7e0.h"
#include "sound_command_set_listener_b_inner_step_1024ae70.h"

void sound_command_set_listener_b(struct o_1024b7e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = param_1->f_c;
    t2 = param_1->f_8;
    t3 = param_1->f_4;
    *out_eax = (uintptr_t)param_1;
    t4 = param_1->f_0;
    t5 = (uint32_t)(XI_AT(-20) sound_command_set_listener_b_inner_step(t3, t1, t4, (uintptr_t)t3, t2, t4, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_b(a0, a1, a2, a3, a4) (XI_SP(a1) sound_command_set_listener_b((struct o_1024b7e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
