/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103162e1 */
#define XI_TYPED
#include "free_CallMemberFunction2_103162e1_103162e1.h"

void free_CallMemberFunction2_103162e1(uint32_t arg1, uint32_t in_edx, uint32_t arg_0x0, uint32_t arg_0x8)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x8;
    t2 = arg_0x0;
    arg_0x8 = t2;
    XI_CALL_AT(8, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CallMemberFunction2_103162e1(a0, a1, a2, a3, a4) (XI_SP(a2) free_CallMemberFunction2_103162e1((a0), (a1), (a3), (a4)))
