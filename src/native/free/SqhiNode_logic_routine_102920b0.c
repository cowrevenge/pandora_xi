/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102920b0 */
#define XI_TYPED
#include "SqhiNode_logic_routine_102920b0.h"
#include "Mat4x4_float_math_routine_1027fee0.h"
#include "SqMat44_float_math_routine_102805c0.h"

uintptr_t SqhiNode_logic_routine(struct o_102920b0_0 *arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uintptr_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    uintptr_t l_60;
    uintptr_t l_5c;
    uintptr_t l_58;
    uintptr_t l_54;
    uintptr_t l_50;
    uintptr_t l_4c;
    uint32_t l_48;
    uintptr_t l_44;
    struct x_YmKeyFrame l_40;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_44 = in_esi;
    l_48 = in_edi;
    l_4c = arg2;
    l_50 = (uintptr_t)(&arg1->p_78);
    l_54 = (uintptr_t)(&l_40);
    (SqMat44_float_math_routine((struct o_10028170_0 *)(&l_40), (struct o_10028170_0 *)(&arg1->p_78), arg2, out_eax, out_ecx), (*out_eax));
    l_58 = (uintptr_t)(&l_40);
    l_5c = (uintptr_t)(&arg1->p_b8);
    l_60 = (uintptr_t)(&arg1->p_24);
    *out_ecx = (uintptr_t)(&arg1->p_24);
    *out_edx = (uintptr_t)(&l_40);
    (Mat4x4_float_math_routine((uintptr_t)(&arg1->p_24), (uintptr_t)(&arg1->p_b8), (struct o_10028170_0 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1->f_6c == 0)
    {
        eax = arg1->f_6c;
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = arg1->f_6c;
        ecx = t1;
        edx = t2;
        l_4c = arg2;
        l_50 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = (XI_AT(-84) SqhiNode_logic_routine((struct o_102920b0_0 *)eax, arg2, in_edi, esi, out_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1->f_70 != 0)
    {
        esi = arg1->f_70;
        l_4c = arg2;
        l_50 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-84) SqhiNode_logic_routine((struct o_102920b0_0 *)esi, arg2, in_edi, esi, out_eax, out_ecx, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_logic_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) SqhiNode_logic_routine((struct o_102920b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
