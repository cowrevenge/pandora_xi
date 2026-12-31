/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndListItem_Set(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if ((int32_t)arg1 < 0)
    {
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg1 >= 8)
        {
            edx = in_edx;
        }
        else
        {
            if ((int8_t)arg2 < 0)
            {
                edx = (in_edx & 0xffffff00u) | (uint8_t)arg2;
            }
            else
            {
                if ((int8_t)arg2 >= 77)
                {
                    edx = (in_edx & 0xffffff00u) | (uint8_t)arg2;
                }
                else
                {
                    xi_st8(XI_PTRP(unsigned char *, arg1 + (uint32_t)(uintptr_t)(self)), (uint8_t)((uint8_t)arg2));
                    xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(arg3));
                    xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg4));
                    xi_st8(self + (80), (uint8_t)(0u));
                    edx = arg4;
                }
            }
        }
    }
    *out_edx = edx;
    return arg1;
}
