/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10248920 */
#define XI_TYPED
#include "sound_stream_thread_shared_step_10248920.h"

uint32_t sound_stream_thread_shared_step(uint32_t *arg1, uintptr_t *arg2)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    t1 = (*arg1) & 0x7fu;
    *arg1 = t1;
    if (t1 != 0x40u)
    {
        edi = t1;
        goto L_1024893c;
    }
    edi = t1;
    *arg1 = 0u;
L_1024897c:;
    if (((int32_t)edi) < 64)
    {
        goto L_1024898a;
    }
L_10248981:;
    edi = 0x7fu - edi;
L_1024898a:;
    t5 = ((uint32_t)(((int32_t)(((uint32_t)(((int32_t)(g_103888f0[(int32_t)edi] * (uint32_t)(*arg2))) >> 0xcu)) * 0x2710u)) >> 0xcu)) - 0x2710u;
    t6 = g_103888f0[(int32_t)edi];
    t7 = *arg2;
    *arg2 = t5;
    return ((uint32_t)(((int32_t)(t6 * (uint32_t)t7)) >> 0xcu)) * 0x7du;
L_1024893c:;
    *arg1 = (uint32_t)(edi & 0x3fu);
    if (((int32_t)edi) < 64)
    {
        eax = edi & 0x3fu;
        *arg1 = (uint32_t)(eax ^ 0x3fu);
    }
    q2 = (int64_t)cow_muls(0x82082083u, (*arg1) * 0x2710u);
    t3 = (uint32_t)(((int32_t)(cow_qhi(q2) + ((*arg1) * 0x2710u))) >> 5u);
    t4 = t3 + (t3 >> 0x1fu);
    *arg1 = t4;
    if (((int32_t)edi) >= 64)
    {
        goto L_10248981;
    }
    edx = t4;
    *arg1 = (uint32_t)(-edx);
    goto L_1024897c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_stream_thread_shared_step(a0, a1) sound_stream_thread_shared_step((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
