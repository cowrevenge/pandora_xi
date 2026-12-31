/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3fe0 */
#define XI_TYPED
#include "fn_102b3fe0_102b3fe0.h"
#include "sqIOReadItems_10292420.h"

uint32_t fn_102b3fe0(void *self, struct o_102b3f30_1 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)arg1, 4u, 1u, in_edi, in_edx, esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_ecx = (uintptr_t)t2;
    t4 = (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->p_4), 4u, 1u, in_edi, t3, esi, &pnx_callee_eax, out_ecx, out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_ecx = (uintptr_t)t5;
    t7 = (XI_AT(-68) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->f_8), 4u, 1u, in_edi, t6, esi, &pnx_callee_eax, out_ecx, out_edx));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (arg1->f_8 != 1u)
    {
        ecx = t8;
        edx = t9;
        esi = ((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t7;
    }
    else
    {
        edx = t9;
        esi = ((uint32_t)t1 + (uint32_t)t4) + (uint32_t)t7;
        *out_ecx = (uintptr_t)(&arg1->p_c);
        t10 = (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->p_c), 4u, 1u, in_edi, edx, esi, &pnx_callee_eax, out_ecx, out_edx));
        t11 = ((void *)(*out_ecx));
        *out_ecx = (uintptr_t)t11;
        t12 = (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->p_10), 4u, 1u, in_edi, (uintptr_t)(&arg1->p_10), esi, &pnx_callee_eax, out_ecx, out_edx));
        t13 = ((void *)(*out_ecx));
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
        esi = ((uint32_t)esi + (uint32_t)t10) + (uint32_t)t12;
    }
    *out_ecx = (uintptr_t)ecx;
    t15 = (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->f_14), 4u, 1u, in_edi, edx, esi, &pnx_callee_eax, out_ecx, out_edx));
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    if (arg1->f_14 != 1u)
    {
        edx = t17;
        esi = (uint32_t)esi + (uint32_t)t15;
    }
    else
    {
        ecx = t16;
        edx = t17;
        esi = (uint32_t)esi + (uint32_t)t15;
        *out_ecx = (uintptr_t)ecx;
        t18 = (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->p_18), 4u, 1u, in_edi, edx, esi, &pnx_callee_eax, out_ecx, out_edx));
        t19 = (uintptr_t)((void *)(*out_ecx));
        t20 = (*out_edx);
        t21 = (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)arg2, (uintptr_t)(&arg1->p_1c), 4u, 1u, in_edi, t20, esi, &pnx_callee_eax, out_ecx, out_edx));
        t22 = (*out_edx);
        edx = t22;
        esi = ((uint32_t)esi + (uint32_t)t18) + (uint32_t)t21;
    }
    *out_edx = edx;
    return (uint32_t)esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102b3fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) fn_102b3fe0((void *)(uintptr_t)(a0), (struct o_102b3f30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
