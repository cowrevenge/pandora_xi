/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdDMB_ClearTables_10288de0.h"

void SqmdDMB_ClearTables(uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        edx = eax;
    }
    if ((int32_t)edx > 0)
    {
        eax = 0u;
L_10288df7: ;
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (100))), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (96))), (uint32_t)(0u));
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            goto L_10288df7;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(0u));
    return;
}
