/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103227ba */
#define XI_TYPED
#include "free_get_lc_lconv_103227ba_103227ba.h"
#include "fix_grouping_103228dc.h"

uint32_t free_get_lc_lconv_103227ba(void *self, struct o_103227ba_1 *arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        edi = g_109b2a0c;
        t1 = XI_CALL_AT(0, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->a_0[3]), (uintptr_t)self, (uintptr_t)in_edx, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)(&arg1->a_0[3]));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        *out_ebx = t1;
        t4 = XI_CALL_AT(-12, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->a_0[4]), (uintptr_t)t2, (uintptr_t)t3, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x14u, (uintptr_t)(&arg1->a_0[4]));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_ebx = (uint32_t)t1 | (uint32_t)t4;
        t7 = XI_CALL_AT(-28, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->a_0[5]), (uintptr_t)t5, (uintptr_t)t6, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x16u, (uintptr_t)(&arg1->a_0[5]));
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        *out_ebx = ((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7;
        t10 = XI_CALL_AT(-44, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->a_0[6]), (uintptr_t)t8, (uintptr_t)t9, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x17u, (uintptr_t)(&arg1->a_0[6]));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        *out_ebx = (((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10;
        t13 = XI_CALL_AT(-60, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->f_1c), (uintptr_t)t11, (uintptr_t)t12, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x18u, (uintptr_t)(&arg1->f_1c));
        t14 = (uint32_t)(*out_ecx);
        t15 = (uint32_t)(*out_edx);
        t16 = arg1->f_1c;
        *out_ecx = t14;
        (fix_grouping(0u, (struct o_10067de0_1 *)t16, t13, (struct o_10004f10_18 *)(*out_ecx), t15, t13, t15, &pnx_callee_esi), 0u);
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        *out_ebx = ((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13;
        t19 = XI_CALL_AT(-28, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_20), (uintptr_t)t17, (uintptr_t)t18, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x50u, (uintptr_t)(&arg1->p_20));
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        *out_ebx = (((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19;
        t22 = XI_CALL_AT(-32, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_24), (uintptr_t)t20, (uintptr_t)t21, 4u, (uintptr_t)1u, (uintptr_t)edi, (uintptr_t)0x51u, (uintptr_t)(&arg1->p_24));
        t23 = (*out_ecx);
        t24 = (uint32_t)(*out_edx);
        *out_ebx = ((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22;
        t25 = XI_CALL_AT(-48, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_28), (uintptr_t)t23, (uintptr_t)t24, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x1au, (uintptr_t)(&arg1->p_28));
        t26 = (*out_ecx);
        t27 = (uint32_t)(*out_edx);
        *out_ebx = (((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25;
        t28 = XI_CALL_AT(-64, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_29), (uintptr_t)t26, (uintptr_t)t27, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x19u, (uintptr_t)(&arg1->p_29));
        t29 = (*out_ecx);
        t30 = (uint32_t)(*out_edx);
        *out_ebx = ((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28;
        t31 = XI_CALL_AT(-12, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_2a), (uintptr_t)t29, (uintptr_t)t30, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x54u, (uintptr_t)(&arg1->p_2a));
        t32 = (*out_ecx);
        t33 = (uint32_t)(*out_edx);
        *out_ebx = (((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31;
        t34 = XI_CALL_AT(-28, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_2b), (uintptr_t)t32, (uintptr_t)t33, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x55u, (uintptr_t)(&arg1->p_2b));
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        *out_ebx = ((((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31) | (uint32_t)t34;
        t37 = XI_CALL_AT(-44, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_2c), (uintptr_t)t35, (uintptr_t)t36, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x56u, (uintptr_t)(&arg1->p_2c));
        t38 = (*out_ecx);
        t39 = (uint32_t)(*out_edx);
        *out_ebx = (((((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31) | (uint32_t)t34) | (uint32_t)t37;
        t40 = XI_CALL_AT(-60, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_2d), (uintptr_t)t38, (uintptr_t)t39, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x57u, (uintptr_t)(&arg1->p_2d));
        t41 = (*out_ecx);
        t42 = (uint32_t)(*out_edx);
        *out_ebx = ((((((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31) | (uint32_t)t34) | (uint32_t)t37) | (uint32_t)t40;
        t43 = XI_CALL_AT(-12, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)(&arg1->p_2e), (uintptr_t)t41, (uintptr_t)t42, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x52u, (uintptr_t)(&arg1->p_2e));
        t44 = (*out_ecx);
        t45 = (uint32_t)(*out_edx);
        *out_ebx = (((((((((((((uint32_t)t1 | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31) | (uint32_t)t34) | (uint32_t)t37) | (uint32_t)t40) | (uint32_t)t43;
        t46 = XI_CALL_AT(-28, (uintptr_t)c_10325a60, 0x7u, (uintptr_t)t43, (uintptr_t)t44, (uintptr_t)t45, 4u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0x53u, (uintptr_t)(&arg1->p_2f));
        eax = ((((((((((((((uint32_t)t46 | (uint32_t)t1) | (uint32_t)t4) | (uint32_t)t7) | (uint32_t)t10) | (uint32_t)t13) | (uint32_t)t19) | (uint32_t)t22) | (uint32_t)t25) | (uint32_t)t28) | (uint32_t)t31) | (uint32_t)t34) | (uint32_t)t37) | (uint32_t)t40) | (uint32_t)t43;
    }
    else
    {
        eax = 0xffffffffu;
    }
    *out_ebx = in_ebx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_get_lc_lconv_103227ba(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) free_get_lc_lconv_103227ba((void *)(uintptr_t)(a0), (struct o_103227ba_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
