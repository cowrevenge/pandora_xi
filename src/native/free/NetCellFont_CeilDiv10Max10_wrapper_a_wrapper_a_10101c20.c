/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a_10101c20.h"
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x10;
    *out_edx = arg2;
    t2 = (NetCellFont_CeilDiv10Max10_wrapper_a(XI_CAST(unsigned char *, arg3), arg1, arg2, arg3, t1), 0u);
    t3 = in_edx;
    arg_0x10 = (uint32_t)((uint8_t)t2);
    *out_edx = t3;
    return (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036447cu + (uint8_t)arg_0x10));
    return 0u;
}
