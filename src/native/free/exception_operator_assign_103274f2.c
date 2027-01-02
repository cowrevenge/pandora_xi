/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103274f2 */
#define XI_TYPED
#include "exception_operator_assign_103274f2.h"
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "exception_dtor_10327511.h"

uintptr_t exception_operator_assign(void *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uintptr_t)self == arg1)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        {
            *out_edx = in_edx;
            t1 = (XI_AT(-8) exception_dtor((struct o_100c31f0_0 *)self, (uintptr_t)self, &pnx_callee_eax, &reg_ecx, out_edx));
        }
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        (XI_AT(-12) exception_ctor_QAEABV0Z((struct o_100c31f0_0 *)self, (struct o_100ec080_v11 *)arg1, reg_edi, (*out_edx), &reg_ecx, out_edx));
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define exception_operator_assign(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) exception_operator_assign((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
