/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d7f0 */
#define XI_TYPED
#include "PolCallBack_1015d7f0.h"

void PolCallBack(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    eax = in_eax;
    ecx = 0u;
    edx = in_edx;
L_1015d7f7:;
    t1 = *(uint8_t *)(arg1 + ecx);
    *(uint8_t *)(arg1 + ecx) = (uint8_t)((uint8_t)((t1 >> 5u) | (t1 << 3u)));
    if (((int32_t)((uint32_t)ecx + 1u)) < 5120)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t1 << 3u));
        ecx = (uint32_t)ecx + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((t1 >> 5u) | (t1 << 3u)));
        goto L_1015d7f7;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((t1 >> 5u) | (t1 << 3u)));
    *out_edx = (uint32_t)edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PolCallBack(a0, a1, a2, a3) PolCallBack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
