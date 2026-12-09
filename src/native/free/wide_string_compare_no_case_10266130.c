/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_string_compare_no_case_10266130.h"

uint32_t wide_string_compare_no_case(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    edx = in_edx;
    ebx = arg1;
    esi = in_esi;
    edi = arg2;
L_1026613b: ;
    t1 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    t2 = (esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    if ((uint16_t)t1 < 0x41u)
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
        if ((uint16_t)eax <= 0x5au)
        {
            eax = eax + 0x20u;
        }
    }
    if ((uint16_t)ecx >= 0x41u)
    {
        if ((uint16_t)ecx <= 0x5au)
        {
            ecx = ecx + 0x20u;
        }
    }
    if ((uint16_t)eax != (uint16_t)ecx) goto L_10266180;
    if ((uint16_t)edx == 0u) goto L_10266178;
    ebx = ebx + 2u;
    if ((uint16_t)esi != 0u)
    {
        edi = edi + 2u;
        goto L_1026613b;
    }
L_10266178: ;
    *out_edx = edx;
    return 0u;
L_10266180: ;
    *out_edx = edx;
    return (uint16_t)eax - (uint16_t)ecx;
    return eax;
}
