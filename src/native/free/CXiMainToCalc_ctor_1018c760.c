/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMainToCalc_ctor_1018c760.h"

uint32_t CXiMainToCalc_ctor(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x1018c766u: eax = in_eax; ecx = in_ecx; goto E_1018c766;
    case 0x1018c771u: eax = in_eax; ecx = in_ecx; goto E_1018c771;
    case 0x1018c776u: eax = in_eax; ecx = in_ecx; goto E_1018c776;
    case 0x1018c77fu: eax = in_eax; ecx = in_ecx; goto E_1018c77f;
    case 0x1018c782u: eax = in_eax; ecx = in_ecx; goto E_1018c782;
    default: break;
    }
E_1018c760:
    ecx = 0u;
L_1018c766: ;
E_1018c766:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) == 0u) goto L_1018c776;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_1018c771:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == arg1) goto L_1018c782;
L_1018c776: ;
E_1018c776:
    if ((int32_t)(ecx + 1u) < 2304)
    {
        ecx = ecx + 1u;
        goto L_1018c766;
    }
E_1018c77f:
    return 0u;
L_1018c782: ;
E_1018c782:
    return 0x10480af0u + ecx * 4u;
    return eax;
}
