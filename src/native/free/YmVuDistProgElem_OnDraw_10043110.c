/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043110 */
#define XI_TYPED
#include "YmVuDistProgElem_OnDraw_10043110.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmElem_ForEachInstance_10063c80.h"

uintptr_t YmVuDistProgElem_OnDraw(struct o_10043110_0 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = g_1047cf7c;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
    *out_eax = t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-24) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    esi = (uintptr_t)(&self->a_0[40]);
    edi = t3;
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = t5;
    {
        l_1c.f_0 = (uintptr_t)c_100430d0;
        l_18.f_0 = (uintptr_t)self;
        t6 = (XI_AT(-32) YmElem_ForEachInstance(0u, (struct o_10063c80_1 *)(&self->a_198[0]), in_df, t4, reg_ebp, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_10063c80_1 *)reg_ebx, (uint32_t)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    esi = t3;
    edi = (uintptr_t)(&self->a_0[40]);
    ecx = 0x10u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t9 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t10 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t10)->f_a90 = t9;
    ((struct o_10027de0_v40 *)t10)->a_a10[(int32_t)((uint32_t)t9)].f_0 = t3;
    *out_edx = t8;
    return t10;
}

#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuDistProgElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YmVuDistProgElem_OnDraw((struct o_10043110_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
