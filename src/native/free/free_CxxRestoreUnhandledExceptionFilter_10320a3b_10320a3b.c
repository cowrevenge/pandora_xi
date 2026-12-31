/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320a3b */
#define XI_TYPED
#include "free_CxxRestoreUnhandledExceptionFilter_10320a3b_10320a3b.h"

uintptr_t free_CxxRestoreUnhandledExceptionFilter_10320a3b(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_10320a47;
        default:
            break;
    }
E_10320a3b:;
    *out_edx = in_edx;
    t1 = XI_CALL((uintptr_t)g_103292cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_109b28c8);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10320a47:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CxxRestoreUnhandledExceptionFilter_10320a3b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_CxxRestoreUnhandledExceptionFilter_10320a3b(((a0) == 0x10320a47u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
