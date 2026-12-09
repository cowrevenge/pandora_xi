/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101035b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_global_state_small_d_101035b0.h"

uint32_t ntGameInit_global_state_small_d(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    int64_t q1;
    int64_t q2;

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        edx = in_edx;
        goto L_101035e5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (1080)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (1080));
        goto L_101035c6;
    }
    return (eax & 0xffffff00u) | 1u;
L_101035c6: ;
    q1 = (uint64_t)cow_mulu(0x51eb851fu, ecx);
    q2 = (uint64_t)cow_mulu(0x51eb851fu, arg1);
    if (cow_qhi(q1) >> 5u != cow_qhi(q2) >> 5u)
    {
        eax = (uint32_t)(q2);
        edx = cow_qhi(q2) >> 5u;
        goto L_101035e5;
    }
    eax = (uint32_t)(q2);
    edx = cow_qhi(q2) >> 5u;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101035e5: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
