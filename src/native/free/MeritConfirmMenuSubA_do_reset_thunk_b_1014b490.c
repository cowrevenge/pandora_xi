/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b490 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_do_reset_thunk_b_1014b490.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_shared_step_1014a260.h"

/* not converted yet: MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a */
#ifdef XI_JUDGE32
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"
#define MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(uint32_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t MeritConfirmMenuSubA_do_reset_thunk_b(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx = (*out_ecx);
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg_0x4;
    *out_edx = in_edx;
    t2 = ((XI_AT(-8) CTkMenuResource_get_entry((struct o_101491a0_v539 *)g_10578428, t1, 0u, ebx, (struct o_101491a0_13 *)edi, esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_1014b51a;
    }
    edx = t3;
    ebx = t2;
    edi = t1;
    *out_ecx = g_10578428;
    t4 = g_10578428;
    t5 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0x0u, edi, eax, ecx);
    t6 = (*out_ecx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_1014b51a;
    }
    eax = t5;
    ecx = t6;
    esi = t5;
    if ((((struct o_1014a460_v22 *)esi)->f_0_1 & 0x3fu) >= ((struct o_10149130_v11 *)ebx)->f_3_1)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10149130_v11 *)ebx)->f_3_1;
        goto L_1014b51a;
    }
    ecx = ((struct o_1014a460_v22 *)esi)->f_0_1 & 0x3fu;
    arg_0x4 = (uint32_t)((uint8_t)((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 0x1fu))) >> 5u)));
    if (((uint8_t)((uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 0x1fu))) >> 5u))) == 0u)
    {
        eax = (uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 0x1fu))) >> 5u);
        goto L_1014b51a;
    }
    eax = (uint32_t)(((int32_t)((uint32_t)edi + (((uint32_t)(((int32_t)edi) >> 0x1fu)) & 0x1fu))) >> 5u);
    edx = ((uint32_t)(((int32_t)edi) >> 0x1fu)) & 0x1fu;
    if (((uint8_t)eax) >= 0x20u)
    {
        goto L_1014b51a;
    }
    *out_edx = (uint32_t)edx;
    t7 = (uintptr_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        goto L_1014b51a;
    }
    ecx = t7;
    edx = t8;
    *out_ecx = ecx;
    t9 = MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(esi);
    t10 = (*out_ecx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        goto L_1014b51a;
    }
    ecx = t10;
    return ((((((uint8_t)((uint32_t)arg_0x4)) + 1u) & 0xffff0000u) | (((struct o_1014a460_v22 *)esi)->f_0_2 >> 6u)) & 0xffffff00u) | (((struct o_1014a460_v47 *)ecx)->a_6[(uint8_t)((uint32_t)arg_0x4)].f_0 >= (((struct o_1014a460_v22 *)esi)->f_0_2 >> 6u));
L_1014b51a:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_do_reset_thunk_b(a0, a1, a2, a3, a4) (XI_SP(a1) MeritConfirmMenuSubA_do_reset_thunk_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
