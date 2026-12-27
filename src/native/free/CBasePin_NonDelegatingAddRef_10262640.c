/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262640 */
#define XI_TYPED
#include "CBasePin_NonDelegatingAddRef_10262640.h"

void CBasePin_NonDelegatingAddRef(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t t1;
    t1 = ((struct o_100722c0_v179 *)arg_0x4)->f_28 + 0xcu;
    arg_0x4 = t1;
    (void)XI_CALL_AT(0, (uintptr_t)(*((struct o_1000f790_v127 **)t1))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(*((struct o_1000f790_v127 **)t1)), (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_NonDelegatingAddRef(a0, a1, a2) (XI_SP(a1) CBasePin_NonDelegatingAddRef((a0), (uintptr_t)(uintptr_t)(a2)))
