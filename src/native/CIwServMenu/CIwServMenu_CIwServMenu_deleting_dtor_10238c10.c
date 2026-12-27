/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238c10 */
#define XI_TYPED
#include "CIwServMenu_CIwServMenu_deleting_dtor_10238c10.h"
#include "CIwServMenu_dtor_10238c30.h"
#include "operator_delete_10311bf0.h"

uintptr_t CIwServMenu_CIwServMenu_deleting_dtor(struct x_CIwServMenu *self, uint32_t arg1, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((XI_AT(-4) CIwServMenu_dtor(0u, (struct o_10238c30_1 *)self, (uint32_t)eax, in_edx, in_esi, (struct o_10238c30_1 *)in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwServMenu_CIwServMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwServMenu_CIwServMenu_deleting_dtor((struct x_CIwServMenu *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
