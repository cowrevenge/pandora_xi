/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325c27.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ltoa_10325c27_10325c27.h"
#include "xtoa_10325bcb.h"

uint32_t free_ltoa_10325c27(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg3 != 0xau)
    {
        eax = 0u;
    }
    else
    {
        if ((int32_t)arg1 >= 0)
        {
            eax = 0u;
        }
        else
        {
            eax = 1u;
        }
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (xtoa(arg1, arg2, arg3, eax), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    return arg2;
    return eax;
}
