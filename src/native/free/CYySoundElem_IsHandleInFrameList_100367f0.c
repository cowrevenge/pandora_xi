/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100367f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

uint32_t CYySoundElem_IsHandleInFrameList(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_10036812;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x104638fcu)) <= 0)
    {
        eax = 0u;
        goto L_10036812;
    }
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x104638fcu));
L_10036804: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10462590u + eax * 4u)) == arg1) goto L_10036815;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_10036804;
    }
    eax = eax + 1u;
L_10036812: ;
    return eax & 0xffffff00u;
L_10036815: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
