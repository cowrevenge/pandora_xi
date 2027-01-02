/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c610 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_c_1027c610.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"

uintptr_t SqskSkeleton_in_file_sqskSkeleton_c(void *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t *t6;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        g_1099d20c = 0;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_8.f_0 = in_edi;
            pnx_callee_eax = reg_eax;
            t1 = ((XI_AT(-28) SqMem_AllocZeroed(arg1, 4u, (uintptr_t)(&g_103b40ec), 0x290u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        g_1099d20c = t1;
        if (((int32_t)arg1) <= 0)
        {
            eax = (uintptr_t)t1;
            edx = t3;
            goto L_1027c665;
        }
        ecx = t2;
        edx = t3;
        esi = 0u;
    L_1027c640:;
        *out_edx = edx;
        t4 = (uintptr_t)(XI_AT(-24) sqMemPoolAlloc_wrapper((uintptr_t)(&g_103b4494), (uintptr_t)(&g_103b40ec), 0x292u, 0u, reg_ebp, reg_ebx, (*out_edx), out_edx));
        t5 = (uint32_t)(*out_edx);
        t6 = g_1099d20c;
        t6[(int32_t)esi] = t4;
        if (((int32_t)(esi + 1u)) < ((int32_t)arg1))
        {
            ecx = (uintptr_t)t6;
            edx = t5;
            esi = esi + 1u;
            goto L_1027c640;
        }
        eax = t4;
        edx = t5;
    }
L_1027c665:;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) SqskSkeleton_in_file_sqskSkeleton_c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
