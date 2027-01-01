/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c6e0 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_inner_step_a_1027c6e0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

uint32_t SqskSkeleton_in_file_sqskSkeleton_inner_step_a(struct o_1027c6e0_0 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)arg1->f_28) <= 0)
    {
        esi = 0u;
    }
    else
    {
        eax = arg1->f_28;
        ecx = (uintptr_t)arg1;
        edx = (uintptr_t)arg1->f_20;
        esi = 0u;
        edi = (uint32_t)eax;
    L_1027c6f4:;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)((struct o_1024e000_v146 *)edx);
        t1 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a((struct o_1027c6c0_0 *)((struct o_1024e000_v146 *)edx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((int32_t)t1) <= ((int32_t)esi))
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = eax;
        }
        if (edi != 1u)
        {
            edx = (uint32_t)edx + 0xf8u;
            edi = edi - 1u;
            goto L_1027c6f4;
        }
    }
    return (uint32_t)esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_inner_step_a(a0, a1, a2, a3) SqskSkeleton_in_file_sqskSkeleton_inner_step_a((struct o_1027c6e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
