/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcee0 */
#define XI_TYPED
#include "YkWndBazarMenu_deleting_dtor_101dcee0.h"
#include "YkWndBazarMenu_dtor_101dcf00.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndBazarMenu_deleting_dtor(struct x_FsMainConfigMenu *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((XI_AT(-4) YkWndBazarMenu_dtor((struct o_101dcf00_0 *)self, (uint32_t)eax, in_edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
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
#define YkWndBazarMenu_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndBazarMenu_deleting_dtor((struct x_FsMainConfigMenu *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
