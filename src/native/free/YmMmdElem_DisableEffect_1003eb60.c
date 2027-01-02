/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003eb60 */
#define XI_TYPED
#include "YmMmdElem_DisableEffect_1003eb60.h"
#include "RegisterWithProcessor_10045d40.h"

uintptr_t YmMmdElem_DisableEffect(struct o_1003eb60_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_104 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_104;
        eax = (uintptr_t)(*((struct o_1003eb30_v14 **)eax));
    }
    if (((int32_t)self->f_170_2) < ((int16_t)((struct o_1003eb60_v4 *)eax)->f_32))
    {
        edx = self->f_170_2;
    }
    else
    {
        edx = self->f_170_2;
        self->f_170_2 = (uint16_t)0u;
    }
    if (((int32_t)self->f_170_2) <= 0)
    {
        esi = (uintptr_t)(&((struct o_1003eb60_v4 *)eax)->p_48);
        eax = self->f_170_2;
        goto L_1003ebb0;
    }
    esi = (uintptr_t)(&((struct o_1003eb60_v4 *)eax)->p_48);
    eax = self->f_170_2;
L_1003eb9e:;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        esi = (uintptr_t)(&((struct o_1003e6b0_v56 *)esi)->a_4[((struct o_1003e6b0_v56 *)esi)->f_2]);
        goto L_1003eb9e;
    }
    eax = ((uint32_t)eax) - 1u;
    esi = (uintptr_t)(&((struct o_1003e6b0_v56 *)esi)->a_4[((struct o_1003e6b0_v56 *)esi)->f_2]);
L_1003ebb0:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = ((struct o_1003eb60_v34 *)esi)->f_2 * 6u;
    *out_eax = t1;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_100364e0_v203 *)t2)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 5u, (uintptr_t)(&g_1047bbc8), (uintptr_t)(&((struct o_1003eb60_v34 *)esi)->p_4), (uintptr_t)0x18u, (uintptr_t)t1, (uintptr_t)(&self->a_0[40]));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_DisableEffect(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YmMmdElem_DisableEffect((struct o_1003eb60_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
