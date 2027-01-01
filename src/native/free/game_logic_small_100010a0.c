/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100010a0 */
#define XI_TYPED
#include "game_logic_small_100010a0.h"

uintptr_t game_logic_small(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)(arg3 - 1u)) < 0)
    {
        eax = arg3 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = arg3 - 1u;
        edx = in_edx;
        esi = arg1 + (arg2 * arg3);
        edi = arg3;
    L_100010c1:;
        *out_eax = eax;
        *out_edx = edx;
        t1 = XI_CALL_AT(-16, (uintptr_t)arg4, 0x12u, (uintptr_t)0u, (uintptr_t)(esi - arg2), (uintptr_t)0u, 0u);
        t2 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = esi - arg2;
            edi = edi - 1u;
            goto L_100010c1;
        }
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) game_logic_small((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
