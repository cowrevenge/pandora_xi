/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265aa0 */
#define XI_TYPED
#include "CUnknown_NonDelegatingAddRef_10265aa0.h"

uint32_t CUnknown_NonDelegatingAddRef(struct o_10265aa0_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&arg1->f_8));
    t1 = (uint32_t)(*out_edx);
    if (arg1->f_8 > 1u)
    {
        eax = arg1->f_8;
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_NonDelegatingAddRef(a0, a1, a2, a3) (XI_SP(a2) CUnknown_NonDelegatingAddRef((struct o_10265aa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
