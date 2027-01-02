/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065d60 */
#define XI_TYPED
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"
#include "game_return_true_indirect_a_wrapper_shared_step_step_script_error_undefined_label_shared_step_10065bd0.h"

uintptr_t game_return_true_indirect_a_wrapper_shared_step(uint32_t pnx_entry, struct o_10065d60_1 *self, struct o_10001520_v178 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10065d60_1 *machine_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10065d88;
        case 2:
            eax = in_eax;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10065d8b;
        default:
            break;
    }
E_10065d60:;
    ((XI_AT(-24) game_return_true_indirect_a_wrapper_shared_step_step_script_error_undefined_label_shared_step(0u, (struct o_10065bd0_1 *)(&self->a_8[0]), self->f_0, arg2, arg2, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, (struct o_10065bd0_1 *)in_ebx, in_edi, (struct o_10064cd0_v197 *)in_esi, (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (uint32_t)arg2 + (uint32_t)self->f_0;
    t2 = self->f_4;
    self->f_0 = t1;
    if (((int32_t)t1) > ((int32_t)t2))
    {
        eax = t1;
    E_10065d88:;
        self->f_4 = eax;
    }
E_10065d8b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_true_indirect_a_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) game_return_true_indirect_a_wrapper_shared_step(((a0) == 0x10065d88u ? 1u : (a0) == 0x10065d8bu ? 2u : 0u), (struct o_10065d60_1 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10065d60_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
