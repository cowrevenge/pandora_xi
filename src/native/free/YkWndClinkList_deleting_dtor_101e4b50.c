/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4b50 */
#define XI_TYPED
#include "YkWndClinkList_deleting_dtor_101e4b50.h"
#include "YkWndClinkList_dtor_101e4c30.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndClinkList_deleting_dtor(struct o_101d11c0_v829 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = ((XI_AT(-8) YkWndClinkList_dtor(self, reg_eax, in_edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndClinkList_deleting_dtor((struct o_101d11c0_v829 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
