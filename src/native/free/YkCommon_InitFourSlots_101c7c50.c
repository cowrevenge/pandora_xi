/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_InitFourSlots_101c7c50.h"

uint32_t YkCommon_InitFourSlots(uint32_t param_1)
{
    uint32_t ecx;
    uint32_t edx;

    ecx = param_1 + 0x10u;
    edx = 0u;
L_101c7c57: ;
    xi_st32(XI_PTR(unsigned char *, edx * 4u + param_1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx * 4u + param_1 + 0x18u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(0xffffu));
    if ((int32_t)(edx + 1u) < 4)
    {
        ecx = ecx + 2u;
        edx = edx + 1u;
        goto L_101c7c57;
    }
    return param_1;
}
