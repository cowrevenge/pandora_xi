/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107070 */
#define XI_TYPED
#include "NetCellFont_bit_math_routine_d_10107070.h"

uint32_t NetCellFont_bit_math_routine_d(struct o_10065250_v108 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (((int16_t)arg2) <= 1)
    {
        eax = in_eax;
        ecx = arg2;
        edx = 0u;
        esi = (uintptr_t)arg1;
    }
    else
    {
        eax = (uint16_t)(((in_eax & 0xffff0000u) | (((uint16_t)(((uint16_t)arg2) - 2u)) >> 1u)) + 1u);
        edx = 0u;
        esi = (uintptr_t)arg1;
    L_10107097:;
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = edx + (*((uint16_t *)esi));
            esi = (uintptr_t)(((uint16_t *)esi) + (1));
            goto L_10107097;
        }
        eax = eax - 1u;
        edx = edx + (*((uint16_t *)esi));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        ecx = arg2 - (((uint16_t)(((in_eax & 0xffff0000u) | (((uint16_t)(((uint16_t)arg2) - 2u)) >> 1u)) + 1u)) * 2u);
    }
    if (((int16_t)ecx) > 0)
    {
        eax = (*((uint8_t *)esi)) << 8u;
        edx = edx + ((*((uint8_t *)esi)) * 0x100u);
    }
    t1 = ((uint16_t)edx) + (edx >> 0x10u);
    if ((t1 + (t1 >> 0x10u)) == 0u)
    {
        edx = t1 >> 0x10u;
        goto L_101070dc;
    }
    ecx = t1 + (t1 >> 0x10u);
    edx = t1 >> 0x10u;
    if (ecx >= 0xffffu)
    {
        goto L_101070dc;
    }
    *out_edx = edx;
    return 0xffffu - ecx;
L_101070dc:;
    *out_edx = edx;
    return (eax & 0xffff0000u) | ((uint16_t)(eax | 0xffffu));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_bit_math_routine_d(a0, a1, a2, a3) NetCellFont_bit_math_routine_d((struct o_10065250_v108 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
