/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebe60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyNum_100ebe60.h"

uint32_t gcItemTrophyNum()
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ebe6c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_100ebe6c: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (104592), (uint8_t)(0u));
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edx = 0xau;
L_100ebe80: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x1951cu)) == 2u)
    {
        xi_st8(XI_PTR(unsigned char *, ecx) + (104592), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (104592)) + 1u)));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (edx != 1u)
    {
        eax = eax + 0x58u;
        edx = edx - 1u;
        goto L_100ebe80;
    }
    eax = eax + 0x58u;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (104592));
    return eax;
}
