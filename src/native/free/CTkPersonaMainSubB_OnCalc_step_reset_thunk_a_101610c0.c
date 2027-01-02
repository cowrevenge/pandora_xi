/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101610c0 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_101610c0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uintptr_t CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(struct o_10160ea0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, struct o_1014a460_v6 *in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10161070_t3 *t1;
    uintptr_t t2;
    struct o_10161070_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (self->f_61c == 0)
    {
        goto L_101610fe;
    }
    if (((int32_t)arg1) >= 32)
    {
        *out_eax = arg1;
        t3 = ((XI_AT(-8) CTkMenuResource_get_entry((struct o_101c8020_0 *)self, arg1, in_ebp, in_ebx, (uintptr_t)in_edi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), ((struct o_10161070_t3 *)(*out_eax)));
        t4 = (*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step((uintptr_t)self, arg1, out_eax), ((struct o_10161070_t3 *)(*out_eax)));
        t2 = (*out_edx);
        eax = (uintptr_t)t1;
        edx = t2;
    }
    if (((struct o_10161070_v21 *)eax) == 0)
    {
        goto L_101610fe;
    }
    t5 = (((uint32_t)((int16_t)((struct o_10161070_v21 *)eax)->f_0_2)) * 2u) + 1u;
    t6 = ((struct o_10161070_v21 *)eax)->f_0_2;
    t7 = (XI_AT(-12) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)self->f_61c, t5, in_ebp, in_ebx, (uintptr_t)in_edi, in_esi, in_ebx, (uintptr_t)in_edi, (struct o_101c8450_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t7;
L_101610fe:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkPersonaMainSubB_OnCalc_step_reset_thunk_a((struct o_10160ea0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1014a460_v6 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
