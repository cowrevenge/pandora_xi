/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015120 */
#define XI_TYPED
#include "YmDB_SetCamera_PA4_f_10015120.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "Matrix_Copy_100279f0.h"
#include "matrix44_set_identity_100279b0.h"

void YmDB_SetCamera_PA4_f(struct o_10015120_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t param_14, uint32_t param_15, uint32_t param_16, uint32_t param_17, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)param_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t1 = Matrix_Copy((struct o_100279f0_0 *)(&param_1->a_50[1]), (struct o_100279f0_1 *)(&arg_at_4), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    t3 = Matrix_Copy((struct o_100279f0_0 *)(&param_1->p_94), (struct o_100279f0_1 *)(&arg_at_4), out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    t5 = matrix44_set_identity((struct o_10003890_v407 *)(&param_1->p_114));
    eax = t5;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    Matrix_Copy((struct o_100279f0_0 *)(&param_1->p_d4), (struct o_100279f0_1 *)(&arg_at_4), out_edx);
    t6 = (*out_edx);
    edx = t6;
    l_c.f_0 = (uintptr_t)(&param_1->p_94);
    param_1->f_104 = 0u;
    param_1->f_108 = 0u;
    param_1->f_10c = 0u;
    *out_eax = 0u;
    *out_edx = edx;
    t7 = Matrix_Copy((struct o_100279f0_0 *)(&param_1->p_294), (struct o_100279f0_1 *)l_c.f_0, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (uint32_t)(XI_AT(-12) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&param_1->p_294), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    MathVector_Nop();
    *out_esi = l_4.f_0;
    reg_edi = l_8.f_0;
    return;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_SetCamera_PA4_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a18) YmDB_SetCamera_PA4_f((struct o_10015120_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
