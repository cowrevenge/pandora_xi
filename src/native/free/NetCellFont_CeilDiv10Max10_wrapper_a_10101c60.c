/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

void NetCellFont_CeilDiv10Max10_wrapper_a(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 != 0x10u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
        goto L_10101c80;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
    arg_0x4 = (uint32_t)((uint8_t)arg2);
    t1 = arg_0x4;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    NetCellFont_CeilDiv10Max10(t1);
    return;
L_10101c80: ;
    arg_0x4 = (uint32_t)((uint8_t)(((ecx & 0xffffff00u) | (uint8_t)(((uint8_t)arg3 != 0x10u) - 1u)) & arg4));
    t2 = arg_0x4;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    NetCellFont_CeilDiv10Max10(t2);
    return;
}
