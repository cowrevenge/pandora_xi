/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102545b0 */
#define XI_TYPED
#include "png_bit_math_routine_a_102545b0.h"
#include "call_operator_delete_stub_102555d0.h"
#include "operator_delete_10311bf0.h"
#include "std_compute_indirect_102555c0.h"

void png_bit_math_routine_a(struct o_102545b0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint8_t *t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint8_t *t7;
    uint32_t t8;
    uint8_t *t9;
    t1 = self->f_24;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-24) operator_delete(t1, &pnx_callee_eax, out_ecx));
    t3 = (*out_edx);
    self->f_24 = 0u;
    self->f_28 = 0u;
    self->f_2c = 0u;
    t4 = self->f_14;
    *out_ecx = t4;
    *out_edx = t3;
    (XI_AT(-28) operator_delete(t4, &pnx_callee_eax, out_ecx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    if ((uintptr_t)self->f_4 == self->f_8)
    {
        ecx = t5;
        edx = t6;
        goto L_1025463e;
    }
    ecx = t5;
    edx = t6;
    ebp = self->f_8;
    esi = (uintptr_t)self->f_4;
L_102545e9:;
    if (((struct o_102545b0_v12 *)esi)->f_4 != 0u)
    {
        eax = ((struct o_102545b0_v12 *)esi)->f_4;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (std_compute_indirect((uint32_t)eax, &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
        }
        if ((*t7) == 0u)
        {
            eax = (uintptr_t)t7;
            goto L_1025461b;
        }
        t8 = ((struct o_102545b0_v12 *)esi)->f_4;
        *out_edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (std_compute_indirect(t8, &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
        }
        t10 = (uint32_t)(*out_edx);
        if ((*t9) == 0xffu)
        {
            eax = (uintptr_t)t9;
            goto L_1025461b;
        }
        edx = t10;
        t11 = ((struct o_102545b0_v12 *)esi)->f_4;
        *out_ecx = (uintptr_t)((struct o_102545b0_v12 *)esi);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (std_compute_indirect(t11, &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
        }
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        *t12 = (uint8_t)((uint8_t)((*t12) - 1u));
        ecx = t13;
        edx = t14;
    }
L_1025462e:;
    ((struct o_102545b0_v12 *)esi)->f_4 = 0u;
    ((struct o_102545b0_v12 *)esi)->f_8 = 0u;
    ((struct o_102545b0_v12 *)esi)->f_c = 0u;
    if ((uintptr_t)((((struct o_102545b0_v12 *)esi) + (1))) != ebp)
    {
        esi = (uintptr_t)((((struct o_102545b0_v12 *)esi) + (1)));
        goto L_102545e9;
    }
L_1025463e:;
    t19 = (uintptr_t)self->f_4;
    (XI_AT(-24) operator_delete(t19, &pnx_callee_eax, out_ecx));
    self->f_4 = 0;
    self->f_8 = 0u;
    self->f_c = 0u;
    return;
L_1025461b:;
    t15 = ((struct o_102545b0_v12 *)esi)->f_c + 2u;
    t16 = ((struct o_102545b0_v12 *)esi)->f_4 - 1u;
    *out_ecx = (uintptr_t)((struct o_102545b0_v12 *)esi);
    *out_edx = t16;
    {
        l_14.f_0 = t15;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) call_operator_delete_stub((*out_ecx), t16, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    ecx = t17;
    edx = t18;
    goto L_1025462e;
    return;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_routine_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) png_bit_math_routine_a((struct o_102545b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
