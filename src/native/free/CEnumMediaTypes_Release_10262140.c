/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262140 */
#define XI_TYPED
#include "CEnumMediaTypes_Release_10262140.h"

uintptr_t CEnumMediaTypes_Release(struct o_10262140_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_100446a0_v307 *t3;
    uintptr_t t4;
    *out_eax = (uintptr_t)(&arg1->p_10);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->p_10));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        edi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        edi = t1;
        if (arg1 != 0)
        {
            *out_edx = (uintptr_t)arg1->f_0;
            t3 = arg1->f_0;
            XI_CALL_AT(-8, (uintptr_t)t3->f_1c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_Release(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CEnumMediaTypes_Release((struct o_10262140_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
