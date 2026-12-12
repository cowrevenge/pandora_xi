/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d67e4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec3TransformCoord_102d67e4.h"

void init_D3DXVec3TransformCoord(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc438u));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(arg_0x4, arg_0x8, arg_0xc);
}
