/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179340 */
#define XI_TYPED
#include "KO_logic_small_a_10179340.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"

uintptr_t KO_logic_small_a(struct o_10179340_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x4)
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
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    if (self->f_54 == 0u)
    {
        goto L_1017935c;
    }
    {
        pnx_callee_eax = (uintptr_t)(&self->a_60[(int32_t)(self->f_38)]);
        return ((XI_AT(0) CYyObject_fn_10170cd0(0u, (struct o_10170cd0_1 *)(&self->a_60[(int32_t)(self->f_38)].f_44), arg_0x4, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10003710_t3 *)reg_ebp, reg_ebx, (struct o_10170cd0_10 *)reg_edi, (struct o_10170cd0_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_1017935c:;
    {
        pnx_callee_eax = (uintptr_t)(&self->a_60[0]);
        return ((XI_AT(0) CYyObject_fn_10170cd0(0u, (struct o_10170cd0_1 *)(&self->a_60[0].f_44), arg_0x4, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10003710_t3 *)reg_ebp, reg_ebx, (struct o_10170cd0_10 *)reg_edi, (struct o_10170cd0_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) KO_logic_small_a((struct o_10179340_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7))))
