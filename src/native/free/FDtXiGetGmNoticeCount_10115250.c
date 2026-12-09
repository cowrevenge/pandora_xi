/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGetGmNoticeCount_10115250.h"

uint32_t FDtXiGetGmNoticeCount()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104e1710u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1710u));
        goto L_1011527b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1710u));
    if ((XI_GLOBAL(uint32_t, 0x104e1716u)) != 0u) goto L_1011527b;
    if ((XI_GLOBAL(uint32_t, 0x104e1718u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1718u));
        goto L_1011527b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1718u));
    if ((XI_GLOBAL(uint32_t, 0x104e1720u)) == 0u) goto L_1011527b;
    return (eax & 0xffff0000u) | 1u;
L_1011527b: ;
    return eax & 0xffff0000u;
    return eax;
}
