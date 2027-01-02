/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c070 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"

void JobPointCategoryMenuSubA_do_get_entry_thunk(uintptr_t param_1, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_10578448, param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        edi = eax;
        goto L_1014c091;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1014c091:;
    *out_eax = eax;
    *out_ecx = g_10578448;
    *out_edx = edx;
    t3 = g_10578448;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 0)
    {
        esi = eax;
        goto L_1014c0aa;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1014c0aa:;
    if (((struct o_1014c070_v28 *)esi)->a_4[(int32_t)((uint32_t)param_1)] < ((struct o_1014a460_v12 *)edi)->f_3_1)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014c070_v28 *)esi)->a_4[(int32_t)((uint32_t)param_1)];
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1014a460_v12 *)edi)->f_3_1;
        goto L_1014c0bd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014c070_v28 *)esi)->a_4[(int32_t)((uint32_t)param_1)];
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax) & 0xffffff00u;
        return;
    }
L_1014c0bd:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1014c0d0;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
L_1014c0d0:;
    *out_eax = eax;
    t9 = (uint32_t)CTkMenuMng_fn_101617b0(param_1, (*out_eax));
    eax = t9;
    t10 = ((struct o_1014c070_v28 *)esi)->f_0;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | (((uint16_t)t10) >= ((uint16_t)((uint32_t)eax)));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_do_get_entry_thunk(a0, a1, a2, a3, a4, a5) (XI_SP(a2) JobPointCategoryMenuSubA_do_get_entry_thunk((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
