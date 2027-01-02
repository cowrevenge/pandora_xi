/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c040 */
#define XI_TYPED
#include "sound_thread_proc_inner_step_1024c040.h"
#include "sound_thread_proc_inner_step_inner_step_1024c190.h"
#include "sound_thread_proc_inner_step_inner_step_a_10248b00.h"
#include "sound_thread_proc_inner_step_inner_step_b_102489c0.h"

void sound_thread_proc_inner_step(struct o_1024c040_0 *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    if (param_1->f_4 == 0)
    {
        param_1->f_4 = 1;
        *out_eax = (uintptr_t)((XI_AT(-8) sound_thread_proc_inner_step_inner_step_b(0u, (void *)param_1, (uintptr_t)param_1, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((uintptr_t *)(*out_eax)));
        *out_eax = ((XI_AT(-8) sound_thread_proc_inner_step_inner_step_a(0u, ((void *)(*out_ecx)), (*out_edx), in_esi, (struct o_10248b00_4 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        *out_eax = ((XI_AT(-8) sound_thread_proc_inner_step_inner_step((*out_edx), out_edx)), 0u);
        param_1->f_4 = (uint32_t)((uint32_t)param_1->f_4 & 0xfffffffe);
        *out_eax = param_2;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sound_thread_proc_inner_step((struct o_1024c040_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
