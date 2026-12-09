/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026db61.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_fragment_wrapper_b_shared_step_1026db61.h"

uint32_t perror_fragment_wrapper_b_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if (arg1 != 0u)
    {
        if ((int32_t)arg2 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
        {
            eax = arg2 * 0x10058u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        eax = 0u;
    }
    return eax;
    return eax;
}
