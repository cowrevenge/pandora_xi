/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EncodeCombine_100e4240.h"

uint32_t EncodeCombine(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) - 1u) <= 0)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) - 1u;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) - 1u;
        ebx = in_ebx;
        ebp = in_ebp;
L_100e4252: ;
        t1 = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + eax * 2u + 0xau));
        if ((int32_t)eax <= 0)
        {
            ebp = t1;
            goto L_100e4292;
        }
        edx = 0u;
        ebp = t1;
        esi = eax;
        edi = t1;
L_100e4261: ;
        if (xi_ld16(XI_PTR(unsigned char *, arg1 + edx * 2u + 0xau)) <= (uint16_t)edi)
        {
            ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + edx * 2u + 0xau));
        }
        else
        {
            ebx = (ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + edx * 2u + 0xau));
            esi = edx;
            edi = ebx;
        }
        if ((int32_t)(edx + 1u) < (int32_t)eax)
        {
            edx = edx + 1u;
            goto L_100e4261;
        }
        edx = edx + 1u;
        if (esi != eax)
        {
            xi_st16(XI_PTR(unsigned char *, arg1 + esi * 2u + 0xau), (uint16_t)((uint16_t)ebp));
            xi_st16(XI_PTR(unsigned char *, arg1 + eax * 2u + 0xau), (uint16_t)((uint16_t)edi));
            t2 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 0x1au));
            t3 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 0x1au));
            xi_st8(XI_PTR(unsigned char *, arg1 + esi + 0x1au), (uint8_t)((uint8_t)t3));
            xi_st8(XI_PTR(unsigned char *, arg1 + eax + 0x1au), (uint8_t)((uint8_t)t2));
            ebx = (ebx & 0xffffff00u) | t3;
        }
L_100e4292: ;
        if ((int32_t)(eax - 1u) > 0)
        {
            eax = eax - 1u;
            goto L_100e4252;
        }
        eax = eax - 1u;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (6)) < 0x196au)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        goto L_100e42b6;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    if ((uint16_t)eax >= 0x1972u) goto L_100e42b6;
    eax = (uint16_t)eax - 0x96au;
L_100e42d3: ;
    t4 = xi_divu((xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) + 5u) * (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) + 7u) * (eax + 3u), 0x7fu);
    t5 = xi_modu((xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) + 5u) * (xi_ld16(XI_PTR(unsigned char *, arg1) + (10)) + 7u) * (eax + 3u), 0x7fu);
    xi_st8(XI_PTR(unsigned char *, arg1) + (4), (uint8_t)((uint8_t)t5));
    return (t4 & 0xffffff00u) | 1u;
L_100e42b6: ;
    if ((uint16_t)eax < 0x108eu) goto L_100e42ce;
    if ((uint16_t)eax >= 0x1096u) goto L_100e42ce;
    eax = (uint16_t)eax - 0x8eu;
    goto L_100e42d3;
L_100e42ce: ;
    eax = (uint16_t)eax;
    goto L_100e42d3;
    return eax;
}
