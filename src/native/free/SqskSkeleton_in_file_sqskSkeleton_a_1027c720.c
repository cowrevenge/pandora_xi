/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c720 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_a_1027c720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

uintptr_t SqskSkeleton_in_file_sqskSkeleton_a(void *self, struct o_1027c720_1 *arg1, uint32_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t *t1;
    uintptr_t t2;
    struct o_1024e000_v146 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    if (arg1->f_28 != 0u)
    {
        eax = arg1->f_28;
        goto L_1027c72e;
    }
    eax = arg1->f_28;
    return eax;
L_1027c72e:;
    *out_ecx = (uintptr_t)self;
    {
        l_8.f_0 = in_ebx;
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-28) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103b40ec), 0x2f4u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    if (((int32_t)arg1->f_28) <= 0)
    {
        edx = 0u;
        ebx = (uintptr_t)t1;
    }
    else
    {
        ecx = t2;
        ebx = (uintptr_t)t1;
        edx = 0u;
        edi = 0u;
    L_1027c752:;
        t3 = (struct o_1024e000_v146 *)XI_NARROW(edi + arg1->f_20);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t4 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a((struct o_1027c6c0_0 *)t3, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ((uint32_t *)ebx)[(int32_t)t6] = t4;
        if (((int32_t)(t6 + 1u)) < ((int32_t)arg1->f_28))
        {
            ecx = t5;
            edx = t6 + 1u;
            edi = edi + 0xf8u;
            goto L_1027c752;
        }
        edx = t6 + 1u;
    }
    *out_edx = edx;
    return ebx;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqskSkeleton_in_file_sqskSkeleton_a((void *)(uintptr_t)(a0), (struct o_1027c720_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
