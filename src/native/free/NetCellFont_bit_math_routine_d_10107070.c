/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_d_10107070.h"

uint32_t NetCellFont_bit_math_routine_d(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if ((int16_t)arg2 <= 1)
    {
        eax = in_eax;
        ecx = arg2;
        edx = 0u;
        esi = arg1;
    }
    else
    {
        eax = (uint16_t)(((in_eax & 0xffff0000u) | (uint16_t)((uint16_t)arg2 - 2u) >> 1u) + 1u);
        edx = 0u;
        esi = arg1;
L_10107097: ;
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = edx + xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            esi = esi + 2u;
            goto L_10107097;
        }
        eax = eax - 1u;
        edx = edx + xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 2u;
        ecx = arg2 - (uint16_t)(((in_eax & 0xffff0000u) | (uint16_t)((uint16_t)arg2 - 2u) >> 1u) + 1u) * 2u;
    }
    if ((int16_t)ecx > 0)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) << 8u;
        edx = edx + xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 0x100u;
    }
    t1 = (uint16_t)edx + (edx >> 0x10u);
    if (t1 + (t1 >> 0x10u) == 0u)
    {
        edx = t1 >> 0x10u;
        goto L_101070dc;
    }
    ecx = t1 + (t1 >> 0x10u);
    edx = t1 >> 0x10u;
    if (ecx >= 0xffffu) goto L_101070dc;
    *out_edx = edx;
    return 0xffffu - ecx;
L_101070dc: ;
    *out_edx = edx;
    return (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
    return eax;
}
