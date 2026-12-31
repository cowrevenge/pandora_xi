/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068530 */
#define XI_TYPED
#include "script_eval_logical_expression_inner_step_10068530.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

void script_eval_logical_expression_inner_step(struct o_100683d0_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t zf;
    if (self->a_0[0].f_4 != 4u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = (XI_AT(-16) operator_delete(self->a_0[0].f_0, out_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        self->a_0[0].f_4 = 0u;
        ecx = t1;
        edx = t2;
    }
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
    *out_eax = (uint32_t)eax;
    t3 = (XI_AT(-20) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    self->a_0[0].f_0 = t3;
    if (t3 != 0)
    {
        eax = t3;
        ecx = arg1;
        edx = (uint32_t)eax - (uint32_t)arg1;
    L_10068572:;
        t4 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t4);
        if (((uint8_t)t4) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t4;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_10068572;
        }
    }
    self->a_0[0].f_4 = 4u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) script_eval_logical_expression_inner_step((struct o_100683d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
