/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_10101cd0.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper_a_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    *out_edx = arg2;
    t1 = (NetCellFont_CeilDiv10Max10_wrapper_a(XI_CAST(unsigned char *, arg3), arg1, arg2, arg3, arg4), 0u);
    t2 = in_edx;
    *out_edx = t2;
    return xi_ld8(XI_PTR(unsigned char *, 0x10364470u + (uint8_t)t1));
    return 0u;
}
