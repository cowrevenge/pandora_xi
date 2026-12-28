/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039950 */
#define XI_TYPED
#include "CYyTexBase_CYyTexBase_deleting_dtor_10039950.h"
#include "CYyTexBase_fn_10039970_10039970.h"

uintptr_t CYyTexBase_CYyTexBase_deleting_dtor(struct x_CYyTexBase *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) CYyTexBase_fn_10039970(self, (uint32_t)edx, out_ecx, out_edx));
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
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_CYyTexBase_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CYyTexBase_CYyTexBase_deleting_dtor((struct x_CYyTexBase *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
