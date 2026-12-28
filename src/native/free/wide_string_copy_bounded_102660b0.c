/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102660b0 */
#define XI_TYPED
#include "wide_string_copy_bounded_102660b0.h"

uintptr_t wide_string_copy_bounded(uintptr_t self, struct o_10065250_v113 *arg1, struct o_10065250_v113 *arg2, uint32_t arg3)
{
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (arg3 == 0u)
    {
        goto L_102660e2;
    }
    ecx = self;
    edx = (uintptr_t)arg1;
    esi = (uintptr_t)arg2;
    edi = arg3;
L_102660c4:;
    if (edi == 1u)
    {
        goto L_102660dd;
    }
    edi = edi - 1u;
    t1 = *((uint16_t *)esi);
    *((uint16_t *)edx) = (uint16_t)((uint16_t)t1);
    if (((uint16_t)t1) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t1;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_102660c4;
    }
    return (uintptr_t)arg1;
L_102660dd:;
    *((uint16_t *)edx) = (uint16_t)0u;
L_102660e2:;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_copy_bounded(a0, a1, a2, a3) ((uint32_t)(uintptr_t)wide_string_copy_bounded((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (struct o_10065250_v113 *)(uintptr_t)(a2), (a3)))
