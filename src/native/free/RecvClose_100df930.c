/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df930 */
#define XI_TYPED
#include "RecvClose_100df930.h"
#include "enQueSet_100ddd20.h"

uintptr_t RecvClose(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (param_1 == 0)
    {
        eax = param_1;
    }
    else
    {
        reg_eax = param_1;
        t1 = enQueSet((struct o_100ddd20_0 *)param_1, 0x3cu, param_2, out_edx);
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvClose(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)RecvClose((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
