/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc6e0 */
#define XI_TYPED
#include "call_sendto_100dc6e0.h"

uint32_t call_sendto(uint32_t pnx_entry, uint32_t *arg1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_100dc701;
        default:
            break;
    }
E_100dc6e0:;
    *out_eax = g_104adde0.f_0;
    t1 = (uint32_t)g_104adde0.f_0;
    t2 = XI_CALL((uintptr_t)g_10329448, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)(*arg1), (uintptr_t)(((struct o_104adde4 *)&g_104adde0.p_4)), (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)(((struct o_104ae334 *)&g_104adde0.p_554)), (uintptr_t)0x10u);
    eax = t2;
E_100dc701:;
    return ((uint32_t)eax & 0xffffff00u) | (((int32_t)eax) > 0);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_sendto(a0, a1, a2) call_sendto(((a0) == 0x100dc701u ? 1u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
