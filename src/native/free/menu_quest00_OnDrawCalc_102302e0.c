/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102302e0 */
#define XI_TYPED
#include "menu_quest00_OnDrawCalc_102302e0.h"
#include "menu_abisortw_fn_10222110_10222110.h"
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"

/* not converted yet: KaHelpMes_ResetLoadMes_wrapper */
#ifdef XI_JUDGE32
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#ifdef XI_STACK
#define KaHelpMes_ResetLoadMes_wrapper(sp, a0, a1, a3) (KaHelpMes_ResetLoadMes_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define KaHelpMes_ResetLoadMes_wrapper(sp, a0, a1, a3) (KaHelpMes_ResetLoadMes_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void KaHelpMes_ResetLoadMes_wrapper(uintptr_t, uintptr_t, uintptr_t *);
#define KaHelpMes_ResetLoadMes_wrapper(sp, ...) (KaHelpMes_ResetLoadMes_wrapper)(__VA_ARGS__)
#endif
uintptr_t menu_quest00_OnDrawCalc(uint32_t pnx_entry, struct o_102302e0_1 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, struct o_102302e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102302f5;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_102302f8;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10230303;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1023030a;
        default:
            break;
    }
E_102302e0:;
    ((XI_AT(-12) menu_abisortw_fn_10222110((struct o_10222110_0 *)self, arg1, eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t1 = (*out_edx);
    if (self->f_68 == 0)
    {
        eax = self->f_68;
        edx = t1;
        goto L_10230303;
    }
    eax = self->f_68;
    edx = t1;
E_102302f5:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1023030a;
    }
    eax = (uint32_t)eax - 1u;
E_102302f8:;
    *out_edx = edx;
    t2 = ((XI_AT(-8) menu_quest00_OnDrawCalc_inner_step((struct o_102302b0_0 *)self, 0u, out_eax)), (*out_eax));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return t2;
L_10230303:;
E_10230303:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)((uint32_t)(KaHelpMes_ResetLoadMes_wrapper(-8, (uintptr_t)self, edx, out_edx), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1023030a:;
E_1023030a:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef KaHelpMes_ResetLoadMes_wrapper
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_quest00_OnDrawCalc(((a0) == 0x102302f5u ? 1u : (a0) == 0x102302f8u ? 2u : (a0) == 0x10230303u ? 3u : (a0) == 0x1023030au ? 4u : 0u), (struct o_102302e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_102302e0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
