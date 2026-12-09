/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_IsInvis_10097730.h"

uint32_t XiAtelBuff_IsInvis(unsigned char *self, uint32_t arg1)
{
uint32_t eax;

    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_10097795;
    }
    if (xi_ld8(self + (511)) < 2u)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(self + (511));
        goto L_1009774e;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(self + (511));
    if ((uint8_t)eax > 0x63u) goto L_1009774e;
    if ((uint8_t)eax < 0x28u) goto L_10097758;
    if ((uint8_t)eax > 0x2bu) goto L_10097758;
L_1009774e: ;
    if (xi_ld8(self + (474)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (474));
        goto L_10097795;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (474));
L_10097758: ;
    if ((xi_ld8(self + (320)) & 8u) == 0u) goto L_10097766;
    return (eax & 0xffffff00u) | 0xacu;
L_10097766: ;
    if ((xi_ld32(self + (292)) & 0x200000u) == 0u)
    {
        eax = xi_ld32(self + (292));
        goto L_10097778;
    }
    eax = xi_ld32(self + (292));
    return (eax & 0xffffff00u) | 0x9du;
L_10097778: ;
    if ((eax & 0x100000u) == 0u) goto L_10097784;
    return (eax & 0xffffff00u) | 0x91u;
L_10097784: ;
    if ((xi_ld32(self + (304)) & 0x800000u) == 0u) goto L_10097795;
    return (eax & 0xffffff00u) | 0xa8u;
L_10097795: ;
    return eax & 0xffffff00u;
    return eax;
}
