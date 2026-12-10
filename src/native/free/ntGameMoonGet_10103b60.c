/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameMoonGet_10103b60.h"

uint32_t ntGameMoonGet(uint32_t arg1)
{
int64_t q1;
    int64_t q2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    q1 = (uint64_t)cow_mulu(0x2f684bdbu, arg1);
    q2 = (uint64_t)cow_mulu(0x24924925u, (cow_qhi(q1) + ((arg1 - cow_qhi(q1)) >> 1u)) >> 0xbu);
    t3 = (cow_qhi(q1) + ((arg1 - cow_qhi(q1)) >> 1u)) >> 0xbu;
    t4 = xi_divu((cow_qhi(q2) + ((t3 - cow_qhi(q2)) >> 1u)) >> 2u, 0xcu);
    t5 = xi_modu((cow_qhi(q2) + ((t3 - cow_qhi(q2)) >> 1u)) >> 2u, 0xcu);
    return t5;
    return 0u;
}
