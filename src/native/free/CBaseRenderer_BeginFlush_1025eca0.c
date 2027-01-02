/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025eca0 */
#define XI_TYPED
#include "CBaseRenderer_BeginFlush_1025eca0.h"
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"

uint32_t CBaseRenderer_BeginFlush(struct o_1025eca0_0 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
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
    if (self->f_14 != 1u)
    {
        eax = in_eax;
    }
    else
    {
        t1 = self->f_5c;
        *out_eax = t1;
        t2 = XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
        eax = t2;
    }
    *out_edx = self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)((struct o_1025eca0_t3 *)t3)->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)0u);
    t4 = (*out_edx);
    *out_eax = self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-4, (uintptr_t)((struct o_1025eca0_t3 *)t5)->f_6c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    *out_edx = self->f_0;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-4, (uintptr_t)((struct o_1025eca0_t3 *)t7)->f_70, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t9 = (*out_edx);
    ((XI_AT(-8) CBaseRenderer_WaitForReceiveToComplete(0u, (struct o_1025e6a0_1 *)self, in_ebx, in_edi, t9, in_esi, in_ebx, in_edi, (struct o_1025e6a0_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_BeginFlush(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CBaseRenderer_BeginFlush((struct o_1025eca0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
