/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068380 */
#define XI_TYPED
#include "script_eval_logical_expression_step_script_stack_push_value_inner_step_10068380.h"
#include "Allocator_Generic_10311bfb.h"

struct o_100556e0_1 *script_eval_logical_expression_step_script_stack_push_value_inner_step(struct o_10062900_1 *self, uintptr_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (XI_AT(-20) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    self->a_0[0].f_0 = t1;
    if (t1 != 0)
    {
        eax = t1;
        ecx = arg1;
        edx = (uint32_t)eax - (uint32_t)arg1;
    L_100683a9:;
        t2 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)edx] = (uint8_t)((uint8_t)t2);
        if (((uint8_t)t2) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t2;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_100683a9;
        }
    }
    self->a_0[0].f_4 = 4u;
    return (struct o_100556e0_1 *)self;
    return ((struct o_100556e0_1 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_step_script_stack_push_value_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) script_eval_logical_expression_step_script_stack_push_value_inner_step((struct o_10062900_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
