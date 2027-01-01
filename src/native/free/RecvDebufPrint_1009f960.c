/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvDebufPrint_1009f960.h"

uint32_t RecvDebufPrint(uint32_t param_1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    eax = 0u;
    ecx = param_1 + 0x20u;
L_1009f969: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, ecx - 0x10u));
    xi_st32(XI_PTR(unsigned char *, 0x10488908u + eax + 4u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, 0x10488928u + eax + 4u), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, ecx))));
    if (eax + 4u < 0x20u)
    {
        eax = eax + 4u;
        ecx = ecx + 2u;
        goto L_1009f969;
    }
    eax = eax + 4u;
    return eax;
}
