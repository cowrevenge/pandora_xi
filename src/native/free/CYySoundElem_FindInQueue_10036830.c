/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_FindInQueue_10036830.h"

uint32_t CYySoundElem_FindInQueue(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_10036866;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10036866;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10463900u)) <= 0) goto L_10036866;
    edx = (XI_GLOBAL(uint32_t, 0x10463900u));
    ecx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
    eax = 0x10462590u + (XI_GLOBAL(uint32_t, 0x104638fcu)) * 4u;
L_1003685a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == esi) goto L_1003686a;
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_1003685a;
    }
    eax = eax + 4u;
L_10036866: ;
    return eax & 0xffffff00u;
L_1003686a: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
