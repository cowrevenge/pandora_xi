/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_wrapper_10101cb0.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

uint32_t NetCellFont_CeilDiv10Max10_wrapper(uint32_t param)
{
uint32_t eax = NetCellFont_CeilDiv10Max10(param);
    eax &= 0xFFu;
    return xi_ld8(XI_PTR(unsigned char *, 0x10364470u + eax));
    return eax;
}
