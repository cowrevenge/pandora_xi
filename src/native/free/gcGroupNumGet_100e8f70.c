/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupNumGet_100e8f70.h"

uint32_t gcGroupNumGet(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100e8f89;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 == 0u) goto L_100e8f8d;
    if ((uint8_t)arg1 == 5u)
    {
        edi = 0u;
        goto L_100e8f92;
    }
    eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
L_100e8f89: ;
    return eax & 0xffffff00u;
L_100e8f8d: ;
    edi = 1u;
L_100e8f92: ;
    eax = in_eax & 0xffffff00u;
    ecx = edx + 0x580cu;
    esi = 0x14u;
L_100e8fa2: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (-32)) != 0u)
    {
        if (edi == 0u) goto L_100e8fbc;
        if (((xi_ld32(XI_PTR(unsigned char *, edx) + (38904)) ^ xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) & 3u) != 0u) goto L_100e8fbe;
L_100e8fbc: ;
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    }
L_100e8fbe: ;
    if (esi != 1u)
    {
        ecx = ecx + 0x70u;
        esi = esi - 1u;
        goto L_100e8fa2;
    }
    return eax;
    return eax;
}
