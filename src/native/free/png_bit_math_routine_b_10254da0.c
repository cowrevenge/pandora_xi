/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254da0 */
#define XI_TYPED
#include "png_bit_math_routine_b_10254da0.h"
#include "operator_delete_10311bf0.h"
#include "png_bit_math_routine_a_102545b0.h"
#include "png_bit_math_small_c_10254bb0.h"

void png_bit_math_routine_b(struct o_10254da0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = ((XI_AT(-4) png_bit_math_small_c((struct o_10254bb0_0 *)(&self->p_10), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if ((uintptr_t)self->f_4 == self->f_8)
    {
        ecx = t2;
        edx = t3;
        goto L_10254dc5;
    }
    eax = t1;
    edx = t3;
    ebx = self->f_8;
    esi = (uintptr_t)self->f_4;
L_10254db7:;
    *out_eax = eax;
    t4 = ((XI_AT(-16) png_bit_math_routine_a((struct o_102545b0_0 *)((struct o_10254da0_v10 *)esi), edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if ((uintptr_t)((((struct o_10254da0_v10 *)esi) + (1))) != ebx)
    {
        eax = t4;
        edx = t6;
        esi = (uintptr_t)((((struct o_10254da0_v10 *)esi) + (1)));
        goto L_10254db7;
    }
    ecx = t5;
    edx = t6;
L_10254dc5:;
    t7 = (uintptr_t)self->f_4;
    (XI_AT(-20) operator_delete(t7, out_eax, out_ecx));
    t8 = (uint32_t)(*out_edx);
    self->f_4 = 0;
    self->f_8 = 0u;
    self->f_c = 0u;
    *out_edx = t8;
    *out_eax = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_routine_b(a0, a1, a2, a3, a4, a5) (XI_SP(a2) png_bit_math_routine_b((struct o_10254da0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
