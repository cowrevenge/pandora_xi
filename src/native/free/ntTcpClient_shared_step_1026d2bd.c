/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d2bd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_shared_step_1026d2bd.h"

uint32_t ntTcpClient_shared_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (65620)) == 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (65616));
        eax = t1;
    }
    else
    {
        eax = 0u;
    }
    return eax;
    return eax;
}
