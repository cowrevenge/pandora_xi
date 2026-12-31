/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a500 */
#define XI_TYPED
#include "menu_do_reset_thunk_b_1014a500.h"
#include "CTkMenuResource_get_entry_101c8020.h"

/* not converted yet: MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a */
#ifdef XI_JUDGE32
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"
#define MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(uint32_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t menu_do_reset_thunk_b(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx = (*out_ecx);
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((XI_AT(-8) CTkMenuResource_get_entry((struct o_101491a0_v539 *)g_10578428, arg1, 0u, 0u, 0, esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_1014a51f;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014a51f:;
    *out_ecx = g_10578428;
    *out_edx = edx;
    t3 = g_10578428;
    t4 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0x0u, arg1, eax, ecx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1014a536;
    }
    eax = t4;
    edx = t6;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014a536:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | (((*((uint8_t *)eax)) & 0x3fu) >= ((struct o_10149130_v11 *)esi)->f_3_1);
    return (uint32_t)eax;
}

#undef MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_reset_thunk_b(a0, a1, a2, a3, a4) (XI_SP(a2) menu_do_reset_thunk_b((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
