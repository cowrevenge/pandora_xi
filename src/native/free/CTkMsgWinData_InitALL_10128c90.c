/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_InitALL_10128c90.h"

uint32_t CTkMsgWinData_InitALL(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;

    if (arg2 == 0u)
    {
        eax = 0u;
        edx = 0u;
        loc_4 = 0u;
    }
    else
    {
        edx = 0u;
        loc_4 = 0u;
L_10128cb1: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + edx * 8u)) >= arg3)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + edx * 8u));
            if (ecx <= arg4 + arg3)
            {
                loc_4 = loc_4 + 1u;
            }
        }
        if (edx + 1u < arg2)
        {
            edx = edx + 1u;
            goto L_10128cb1;
        }
        edx = edx + 1u;
        eax = loc_4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
