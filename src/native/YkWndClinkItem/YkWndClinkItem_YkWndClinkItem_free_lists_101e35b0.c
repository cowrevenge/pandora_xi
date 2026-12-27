/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e35b0 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "operator_delete_10311bf0.h"

void YkWndClinkItem_YkWndClinkItem_free_lists(struct o_101e35b0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->a_0[22].f_0 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[22].f_0;
        *out_eax = (XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        self->a_0[22].f_0 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->a_0[21].f_0 == 0)
    {
        eax = self->a_0[21].f_0;
    }
    else
    {
        eax = self->a_0[21].f_0;
        *out_eax = eax;
        t3 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t4 = (*out_edx);
        self->a_0[21].f_0 = 0u;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_free_lists(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndClinkItem_YkWndClinkItem_free_lists((struct o_101e35b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
