/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompassInit_10220f90.h"

uint32_t KaCompassInit(unsigned char *self)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld32(self + (0)) != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_10220f99;
    }
    return 0u;
L_10220f99: ;
    if ((int32_t)xi_ld32(self + (8)) >= 0)
    {
        eax = xi_ld32(self + (8));
        goto L_10220fa3;
    }
    return 0u;
L_10220fa3: ;
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(self + (4)))) * 4u));
    return eax;
}
