/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvItemTradeMyList_100eaf70.h"

void RecvItemTradeMyList(uint32_t arg1, uint32_t arg2, uint32_t in_edi)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;

    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) <= 0)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
        goto L_100eaf99;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    ecx = 0u;
    edx = arg1 + 4u;
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
L_100eaf8c: ;
    if (xi_ld16(XI_PTR(unsigned char *, edx) + (0)) == (uint16_t)edi) goto L_100eafae;
    if ((int32_t)(ecx + 1u) < (int32_t)eax)
    {
        ecx = ecx + 1u;
        edx = edx + 8u;
        goto L_100eaf8c;
    }
L_100eaf99: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 8u), (uint32_t)(t1));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (1)) + 1u)));
L_100eafae: ;
    return;
}
