/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101085c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_AllocFromPool_101085c0.h"

void NetCellFont_AllocFromPool(uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = (XI_GLOBAL(uint32_t, 0x104e0b00u)) + (uint16_t)arg_0x8 * 0x14u;
    t2 = arg_0x8;
    t3 = (XI_GLOBAL(uint32_t, 0x104e0b00u));
    arg_0x8 = (uint32_t)(t1);
    *out_edx = t1;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10108460u)((uint16_t)t2 * 5u, t3, t1); return;
    return;
}
