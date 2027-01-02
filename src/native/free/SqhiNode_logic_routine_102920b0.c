/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102920b0 */
#define XI_TYPED
#include "SqhiNode_logic_routine_102920b0.h"
#include "Mat4x4_float_math_routine_1027fee0.h"
#include "SqMat44_float_math_routine_102805c0.h"

uintptr_t SqhiNode_logic_routine(struct o_102920b0_0 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    l_4c.f_0 = arg2;
    l_50.f_0 = (uintptr_t)(&arg1->p_78);
    l_54.f_0 = (uintptr_t)(&l_40);
    (SqMat44_float_math_routine((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)(&arg1->p_78), xi_as_f32(arg2), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    l_58.f_0 = (uintptr_t)(&l_40);
    l_5c.f_0 = (uintptr_t)(&arg1->p_b8);
    l_60.f_0 = (uintptr_t)(&arg1->p_24);
    *out_ecx = (uintptr_t)(&arg1->p_24);
    *out_edx = (uintptr_t)(&l_40);
    Mat4x4_float_math_routine((uintptr_t)(&arg1->p_24), (uintptr_t)(&arg1->p_b8), (struct o_10027e90_1 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0x27fu);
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
        l_4c.f_0 = arg2;
        l_50.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = (XI_AT(-84) SqhiNode_logic_routine((struct o_102920b0_0 *)eax, arg2, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1->f_70 != 0)
    {
        esi = arg1->f_70;
        l_4c.f_0 = arg2;
        l_50.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-84) SqhiNode_logic_routine((struct o_102920b0_0 *)esi, arg2, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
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
#define SqhiNode_logic_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) SqhiNode_logic_routine((struct o_102920b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
