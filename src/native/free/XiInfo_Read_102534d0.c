/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102534d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_Read_102534d0.h"

uint32_t XiInfo_Read(uint32_t arg1)
{
uint32_t eax;

    if ((int32_t)arg1 <= 3) goto L_102534de;
    return 0u;
L_102534de: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
        goto L_102534f6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
    return eax;
L_102534f6: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u)) == 0u)
    {
        eax = 0xfffffffeu;
    }
    return eax;
    return eax;
}
