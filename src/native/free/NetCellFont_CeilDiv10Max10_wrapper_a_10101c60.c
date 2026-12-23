/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CeilDiv10Max10_wrapper_a_10101c60.h"
#include "NetCellFont_CeilDiv10Max10_10101bf0.h"

void NetCellFont_CeilDiv10Max10_wrapper_a(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg_0x4 != 0x10u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
        goto L_10101c80;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | arg_0x4);
    arg_0x4 = (uint32_t)((uint8_t)arg2);
    t1 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    NetCellFont_CeilDiv10Max10(t1);
    return;
L_10101c80: ;
    arg_0x4 = (uint32_t)((uint8_t)(((ecx & 0xffffff00u) | (uint8_t)(((uint8_t)arg3 != 0x10u) - 1u)) & arg4));
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    NetCellFont_CeilDiv10Max10(t2);
    return;
}
