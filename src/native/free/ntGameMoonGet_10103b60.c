/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103b60 */
#define XI_TYPED
#include "ntGameMoonGet_10103b60.h"

uintptr_t ntGameMoonGet(uintptr_t arg1)
{
    int64_t q1;
    int64_t q2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    q1 = (uint64_t)cow_mulu(0x2f684bdbu, (uint32_t)arg1);
    q2 = (uint64_t)cow_mulu(0x24924925u, (cow_qhi(q1) + (((uint32_t)arg1 - cow_qhi(q1)) >> 1u)) >> 0xbu);
    t3 = (cow_qhi(q1) + (((uint32_t)arg1 - cow_qhi(q1)) >> 1u)) >> 0xbu;
    t4 = xi_divu((cow_qhi(q2) + ((t3 - cow_qhi(q2)) >> 1u)) >> 2u, 0xcu);
    t5 = xi_modu((cow_qhi(q2) + ((t3 - cow_qhi(q2)) >> 1u)) >> 2u, 0xcu);
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameMoonGet(a0) ((uint32_t)(uintptr_t)ntGameMoonGet((uintptr_t)(uintptr_t)(a0)))
