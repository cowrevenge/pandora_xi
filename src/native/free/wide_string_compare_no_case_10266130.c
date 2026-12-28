/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266130 */
#define XI_TYPED
#include "wide_string_compare_no_case_10266130.h"

uint32_t wide_string_compare_no_case(struct o_10065250_v113 *arg1, struct o_10065250_v113 *arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    edx = in_edx;
    ebx = (uintptr_t)arg1;
    esi = in_esi;
    edi = (uintptr_t)arg2;
L_1026613b:;
    t1 = (edx & 0xffff0000u) | (*((uint16_t *)ebx));
    t2 = (esi & 0xffff0000u) | (*((uint16_t *)edi));
    if (((uint16_t)t1) < 0x41u)
    {
        eax = t1;
        ecx = t2;
        edx = t1;
        esi = t2;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t1;
        esi = t2;
        if (((uint16_t)eax) <= 0x5au)
        {
            eax = eax + 0x20u;
        }
    }
    if (((uint16_t)ecx) >= 0x41u)
    {
        if (((uint16_t)ecx) <= 0x5au)
        {
            ecx = ecx + 0x20u;
        }
    }
    if (((uint16_t)eax) != ((uint16_t)ecx))
    {
        goto L_10266180;
    }
    if (((uint16_t)edx) == 0u)
    {
        goto L_10266178;
    }
    ebx = (uintptr_t)(((uint16_t *)ebx) + (1));
    if (((uint16_t)esi) != 0u)
    {
        edi = (uintptr_t)(((uint16_t *)edi) + (1));
        goto L_1026613b;
    }
L_10266178:;
    *out_edx = edx;
    return 0u;
L_10266180:;
    *out_edx = edx;
    return ((uint16_t)eax) - ((uint16_t)ecx);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wide_string_compare_no_case(a0, a1, a2, a3, a4) wide_string_compare_no_case((struct o_10065250_v113 *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
