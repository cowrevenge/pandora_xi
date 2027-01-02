/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101352c0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_EndLine_101352c0.h"
#include "CTkInspect_EndLine_step_GetItemDataMenber_10135190.h"
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#include "FFwFont_dtor_10135230.h"

uintptr_t CTkInspect_CTkInspect_EndLine(struct o_101352c0_0 *self, struct o_10005a40_v6162 *arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101352e2;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_101352da;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101352f1;
    }
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) CTkInspect_EndLine_step_assign_next_row_index((struct o_101333a0_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101352da:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (XI_AT(-4) FFwFont_dtor(&pnx_callee_eax, &reg_ecx, out_edx));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101352e2:;
    *out_eax = (uintptr_t)arg4;
    t5 = ((XI_AT(-12) CTkInspect_EndLine_step_GetItemDataMenber((struct o_10135190_0 *)self, reg_ebp, reg_ebx, reg_edi, arg3, reg_esi, arg3, (uintptr_t)arg4, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101352f1:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_EndLine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkInspect_CTkInspect_EndLine((struct o_101352c0_0 *)(uintptr_t)(a0), (struct o_10005a40_v6162 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
