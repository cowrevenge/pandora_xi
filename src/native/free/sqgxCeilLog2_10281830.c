/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxCeilLog2_10281830.h"

uint32_t sqgxCeilLog2(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x1028183fu: eax = in_eax; ecx = in_ecx; goto E_1028183f;
    case 0x10281846u: eax = in_eax; ecx = in_ecx; goto E_10281846;
    default: break;
    }
E_10281830:
    if ((int32_t)arg1 <= 1)
    {
        eax = 0u;
        goto L_10281846;
    }
    eax = 0u;
    ecx = 1u;
L_1028183f: ;
E_1028183f:
    if ((int32_t)arg1 > (int32_t)(ecx * 2u))
    {
        eax = eax + 1u;
        ecx = ecx * 2u;
        goto L_1028183f;
    }
    eax = eax + 1u;
L_10281846: ;
E_10281846:
    return eax;
    return eax;
}
