/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265b00 */
#define XI_TYPED
#include "GetInterface_10265b00.h"

uint32_t GetInterface(uintptr_t arg1, struct o_10004ed0_0 *arg2)
{
    XI_ENTER
    if (arg2 != 0)
    {
        goto L_10265b10;
    }
    return 0x80004003u;
L_10265b10:;
    arg2->f_0 = arg1;
    XI_CALL_AT(0, (uintptr_t)(*((struct o_1000be50_v51 **)arg1))->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_1000be50_v51 **)arg1)), (uintptr_t)arg1);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetInterface(a0, a1, a2) (XI_SP(a2) GetInterface((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
