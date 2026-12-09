/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_allmul_10315c20_10315c20.h"

uint32_t free_allmul_10315c20(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
int64_t q1;
    int64_t q2;
    int64_t q3;
    int64_t q4;

    if ((arg4 | arg2) != 0u) goto L_10315c39;
    q1 = (uint64_t)cow_mulu(arg1, arg3);
    *out_edx = cow_qhi(q1);
    return (uint32_t)(q1);
L_10315c39: ;
    q2 = (uint64_t)cow_mulu(arg2, arg3);
    q3 = (uint64_t)cow_mulu(arg1, arg4);
    q4 = (uint64_t)cow_mulu(arg1, arg3);
    *out_edx = (uint32_t)(q2) + (uint32_t)(q3) + cow_qhi(q4);
    return (uint32_t)(q4);
    return 0u;
}
