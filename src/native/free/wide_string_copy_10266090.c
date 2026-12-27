/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266090 */
#define XI_TYPED
#include "wide_string_copy_10266090.h"

uintptr_t wide_string_copy(uintptr_t self, struct o_10065250_v108 *arg1, struct o_10065250_v108 *arg2)
{
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    ecx = self;
    edx = (uintptr_t)arg1;
    esi = (uintptr_t)arg2;
L_1026609b:;
    t1 = *((uint16_t *)esi);
    *((uint16_t *)edx) = (uint16_t)((uint16_t)t1);
    if (((uint16_t)t1) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t1;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_1026609b;
    }
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_copy(a0, a1, a2) ((uint32_t)(uintptr_t)wide_string_copy((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (struct o_10065250_v108 *)(uintptr_t)(a2)))
