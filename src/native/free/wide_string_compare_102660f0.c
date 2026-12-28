/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102660f0 */
#define XI_TYPED
#include "wide_string_compare_102660f0.h"

uint32_t wide_string_compare(uintptr_t self, struct o_10065250_v113 *arg1, struct o_10065250_v113 *arg2, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    eax = in_eax;
    ecx = self;
    edx = (uintptr_t)arg2;
    esi = (uintptr_t)arg1;
L_102660f9:;
    if ((*((uint16_t *)esi)) != (*((uint16_t *)edx)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edx));
        goto L_1026611a;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)esi));
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edx));
    if (((uint16_t)eax) == 0u)
    {
        goto L_10266114;
    }
    esi = (uintptr_t)(((uint16_t *)esi) + (1));
    if (((uint16_t)ecx) != 0u)
    {
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_102660f9;
    }
L_10266114:;
    return 0u;
L_1026611a:;
    return ((uint16_t)((uint32_t)eax)) - ((uint16_t)((uint32_t)ecx));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_compare(a0, a1, a2, a3) wide_string_compare((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (struct o_10065250_v113 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
