/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_OpenSearch_inner_step_1020cda0.h"

uint32_t YkWndSearchList_OpenSearch_inner_step(uint32_t param)
{
const uint32_t global = 0x106644d8u;
    uint32_t result = param;

    if (param != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, global) + (0)) == 0u)
        {
            result = xi_ld32(XI_PTR(unsigned char *, param) + (96));
            xi_st32(XI_PTR(unsigned char *, global) + (0), (uint32_t)(result));
        }
    }

    return result;
    return 0u;
}
