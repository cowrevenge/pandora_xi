/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e47a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"

uint32_t NetCellFont_GetBlock2CFD8(uint32_t param, uint32_t global, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
if (global == 0u)
    {
        /* Original path: mov eax,0; xor al,al; ret. */
        return 0u;
    }

    /* Original path:
       mov ecx,[esp+4]
       add eax,0x2cfd8
       mov [ecx],eax
       mov al,1
       ret
    */
    *out_ecx = param;

    uint32_t eax = global + 0x2CFD8u;
    *out_eax = eax;

    xi_st32(XI_PTR(unsigned char *, param) + (0), (uint32_t)(eax));

    eax = (eax & 0xFFFFFF00u) | 1u;
    return eax;
    return eax;
}
