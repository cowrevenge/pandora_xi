/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x03C_shop_list_10210c70.h"

void recv_0x03C_shop_list(uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;

    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (6)) & 1u) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (36)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1066450cu));
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (36));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1066450cu));
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066450cu))) + (36));
            xi_st8(XI_PTR(unsigned char *, ecx) + (37), (uint8_t)(1u));
            ecx = (XI_GLOBAL(uint32_t, 0x1066450cu));
        }
        xi_st8(XI_PTR(unsigned char *, ecx) + (36), (uint8_t)(1u));
    }
    *out_edx = edx;
    return;
}
