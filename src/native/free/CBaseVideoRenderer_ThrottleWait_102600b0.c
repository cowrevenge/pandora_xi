/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102600b0 */
#define XI_TYPED
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

uintptr_t CBaseVideoRenderer_ThrottleWait(struct o_102600b0_0 *self)
{
    XI_ENTER
    uint32_t ecx;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    if (((int32_t)self->f_f0) <= 0)
    {
        ecx = self->f_f0;
        goto L_102600d3;
    }
    ecx = self->f_f0;
    q1 = (int64_t)cow_muls(0x68db8badu, ecx);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 0xcu);
    t3 = t2 + (t2 >> 0x1fu);
    return XI_CALL_AT(0, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t3);
L_102600d3:;
    return XI_CALL_AT(0, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ThrottleWait(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseVideoRenderer_ThrottleWait((struct o_102600b0_0 *)(uintptr_t)(a0))))
