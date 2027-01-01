/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_SetNextTag_10062de0.h"

uint32_t YmSchedulerTask_SetNextTag(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    uint32_t eax;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(arg1));
    if (arg1 == 0u)
    {
        eax = arg1;
    }
    else
    {
        t1 = xi_ld8(XI_PTR(unsigned char *, arg1));
        if ((uint8_t)t1 != 0u)
        {
            eax = arg1;
        }
        else
        {
            d2 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            if (d2 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (arg1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, 0u);
            }
            else
            {
                eax = (arg1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, 0u);
                d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)));
                xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (float)((float)d3));
            }
        }
    }
    return eax;
}
