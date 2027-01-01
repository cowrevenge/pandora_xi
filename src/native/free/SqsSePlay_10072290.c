/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072290 */
#define XI_TYPED
#include "SqsSePlay_10072290.h"
#include "YmGenerater_fn_100722c0_100722c0.h"

uintptr_t SqsSePlay(void *self, struct x_XiDateTime *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    t1 = g_1047d130 + 1u;
    g_1047d130 = t1;
    *out_edx = arg2;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-24) YmGenerater_fn_100722c0(0u, (struct o_100722c0_1 *)self, t1, (struct o_10037ef0_v12 *)arg1, arg2, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_100722c0_1 *)reg_ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsSePlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) SqsSePlay((void *)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
