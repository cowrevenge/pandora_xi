/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_SetJobChange_1025b5c0.h"

uint32_t YkMyroom_SetJobChange(uint32_t arg1)
{
uint32_t eax;

    if ((int32_t)arg1 < 0) goto L_1025b5f9;
    if ((int32_t)arg1 >= 8) goto L_1025b5f9;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        if (eax == 2u) goto L_1025b5e9;
        if (eax != 3u) goto L_1025b5ee;
L_1025b5e9: ;
        eax = 1u;
    }
L_1025b5ee: ;
    return xi_ld32(XI_PTR(unsigned char *, 0x1038a8d0u + arg1 * 0x10u + eax * 4u));
L_1025b5f9: ;
    return 0u;
    return eax;
}
