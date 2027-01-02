/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273d30 */
#define XI_TYPED
#include "SceneRecord_bit_math_routine_10273d30.h"
#include "Chasm_float_math_routine_10273f60.h"
#include "SqVec_bit_math_small_10274360.h"

uint32_t SceneRecord_bit_math_routine(void *self, struct o_10273d30_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (((int32_t)arg1->f_8) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10273d57;
    }
    eax = arg1->f_8;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_10273d44:;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-28) Chasm_float_math_routine(0u, (struct o_10273f60_1 *)arg1, reg_esi, (struct o_10003640_1 *)reg_esi, (uintptr_t)((struct o_10273d30_v9 *)edi), xi_as_f32((uint32_t)arg2), out_edx, &pnx_callee_esi));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if ((uintptr_t)((((struct o_10273d30_v9 *)edi) + (1))) < ((int32_t)arg1->f_8))
    {
        eax = arg1->f_8;
        ecx = t1;
        edx = t2;
        edi = (uintptr_t)((((struct o_10273d30_v9 *)edi) + (1)));
        goto L_10273d44;
    }
    ecx = t1;
    edx = t2;
L_10273d57:;
    if (((int32_t)arg1->f_18) <= 0)
    {
        eax = arg1->f_18;
        goto L_10273d73;
    }
    eax = arg1->f_18;
    edi = 0u;
L_10273d60:;
    *out_ecx = ecx;
    *out_edx = edx;
    (SqVec_bit_math_small((struct o_10274360_0 *)arg1, edi, arg2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_18))
    {
        eax = arg1->f_18;
        ecx = t3;
        edx = t4;
        edi = (uint32_t)edi + 1u;
        goto L_10273d60;
    }
    eax = arg1->f_18;
    edx = t4;
L_10273d73:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) SceneRecord_bit_math_routine((void *)(uintptr_t)(a0), (struct o_10273d30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
