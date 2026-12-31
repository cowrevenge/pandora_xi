/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d31ed */
#define XI_TYPED
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t vector_ctor_iterator(uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)((uint32_t)arg3 - 1u)) < 0)
    {
        eax = (uint32_t)arg3 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)arg3 - 1u;
        edx = in_edx;
        esi = arg1;
        edi = arg3;
    L_102d31fd:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = XI_CALL_AT(0, (uintptr_t)arg4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t2 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = arg2 + (uint32_t)esi;
            edi = (uint32_t)edi - 1u;
            goto L_102d31fd;
        }
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vector_ctor_iterator(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) vector_ctor_iterator((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
