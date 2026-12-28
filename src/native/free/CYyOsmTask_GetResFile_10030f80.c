/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_GetResFile_10030f80.h"

uint32_t CYyOsmTask_GetResFile(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;

    if ((int32_t)xi_ld32(self + (16)) <= 0)
    {
        eax = 0u;
        edx = xi_ld32(self + (16));
    }
    else
    {
        eax = 0u;
        edx = 0u;
L_10030f91: ;
        xi_st32(XI_PTR(unsigned char *, edx + xi_ld32(self + (4)) + 0x1cu), (uint32_t)(arg1));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(self + (16)))
        {
            eax = eax + 1u;
            edx = edx + 0x20u;
            goto L_10030f91;
        }
        eax = eax + 1u;
        edx = edx + 0x20u;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
