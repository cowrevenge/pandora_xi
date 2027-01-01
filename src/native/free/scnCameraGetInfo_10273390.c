/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scnCameraGetInfo_10273390.h"

void scnCameraGetInfo(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    }
    if (param_2 != 0u)
    {
        t1 = 0x1099b1d0u + eax * 0x34u;
        xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(t1));
    }
    if (param_3 != 0u)
    {
        t2 = 0x1099b33cu + eax * 0x7cu;
        xi_st32(XI_PTR(unsigned char *, param_3), (uint32_t)(t2));
    }
    return;
}
