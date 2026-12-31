/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f92e0 */
#define XI_TYPED
#include "YkWndMapMain_fn_101f92e0_101f92e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndMapMain_fn_101f92e0(struct o_101f92e0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 2u)
    {
        t1 = self->f_6b4;
        self->f_6b8 = 0u;
        if (t1 == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            self->f_6b4 = 0u;
            ecx = t2;
            edx = t3;
        }
        if (self->f_6b4 == 0)
        {
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x200u), &pnx_callee_eax, out_ecx, out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            self->f_6b4 = t4;
            ecx = t5;
            edx = t6;
        }
        if (self->f_6bc != 0)
        {
            eax = self->f_6bc;
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            self->f_6bc = 0u;
            ecx = t7;
            edx = t8;
        }
        if (self->f_6bc == 0)
        {
            t9 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x3200u), &pnx_callee_eax, out_ecx, out_edx));
            self->f_6bc = t9;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f92e0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapMain_fn_101f92e0((struct o_101f92e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
