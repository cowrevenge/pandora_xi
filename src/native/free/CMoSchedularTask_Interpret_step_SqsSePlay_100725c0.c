/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100725c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_SqsSePlay_100725c0.h"
#include "CMoSchedularTask_do_FindFile_10072610.h"
#include "SqsSePlay_10072290.h"

void CMoSchedularTask_Interpret_step_SqsSePlay(struct x_XiDateTime *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t t1;
    if (param_4 != 0xffffffffu)
    {
        goto L_100725e4;
    }
    (XI_AT(-20) SqsSePlay((void *)self, param_1, param_2, param_3, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_100725e4:;
    t1 = g_1047d130 + 1u;
    g_1047d130 = t1;
    {
        pnx_callee_eax = param_2;
        (XI_AT(-32) CMoSchedularTask_do_FindFile(0u, (struct o_10047ce0_v394 *)self, param_4, t1, 0u, (struct o_10004ed0_0 *)param_1, param_2, (uint32_t)param_3 & (uint32_t)param_4, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_SqsSePlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CMoSchedularTask_Interpret_step_SqsSePlay((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
