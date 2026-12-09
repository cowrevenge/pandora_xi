/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CheckReadMotion_shared_step_10095820.h"

uint32_t XiAtelBuff_CheckReadMotion_shared_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;

    if (arg1 != 0xffu)
    {
        eax = arg1;
    }
    else
    {
        eax = xi_ld32(self + (368));
    }
    if (eax == 2u) goto L_10095840;
    if (eax == 3u) goto L_10095840;
    return eax & 0xffffff00u;
L_10095840: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
