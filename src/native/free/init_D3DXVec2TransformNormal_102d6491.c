/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6491.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec2TransformNormal_102d6491.h"

uint32_t init_D3DXVec2TransformNormal(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 102d6491: push 1
       102d6493: call 0x102e7670

       The callee is stdcall and pops its single argument (ret 4). */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    /* 102d6498: jmp dword ptr [0x103cc424]

       This is a tail call.  The target is reached through an import slot and
       is a stdcall Windows API function taking three stack arguments
       (ret 12). */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc424u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(a0, a1, a2);
    return 0u;
}
