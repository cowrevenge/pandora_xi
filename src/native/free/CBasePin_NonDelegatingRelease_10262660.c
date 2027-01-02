/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262660 */
#define XI_TYPED
#include "CBasePin_NonDelegatingRelease_10262660.h"

uintptr_t CBasePin_NonDelegatingRelease(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t t1;
    t1 = ((struct o_10005a40_v7194 *)arg_0x4)->f_28 + 0xcu;
    arg_0x4 = t1;
    return XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v5 **)t1))->f_8, 0x17u, (uintptr_t)t1, (uintptr_t)(*((struct o_100030c0_v5 **)t1)), (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_NonDelegatingRelease(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CBasePin_NonDelegatingRelease((a0), (uintptr_t)(uintptr_t)(a2))))
