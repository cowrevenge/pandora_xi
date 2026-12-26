/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_GetTableByteForTens_10101bc0.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_GetTableByteForTens(uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    t2 = NetCellFont_CeilDiv10Max10(t1);
    xi_st8(pnx_sp0 + 4u, (uint8_t)t2);
    arg_0x4 = (uint32_t)((uint8_t)t2);
    return (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036447cu + (uint8_t)arg_0x4));
    return 0u;
}
