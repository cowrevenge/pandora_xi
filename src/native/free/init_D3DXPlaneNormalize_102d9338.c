/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9338.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneNormalize_102d9338.h"

void init_D3DXPlaneNormalize(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 102d9338: push 1
       102d933a: call 0x102e7670
       The callee is stdcall and ends in ret 4. */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    /* 102d933f: jmp dword ptr [0x103cc464]
       Tail call through an import slot.  The imported function is stdcall
       and pops 8 bytes, so rt_return below must use 8.  Read the two
       stack arguments that the original tail jump would have left in place. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc464u));
    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)target)(a0, a1);
}
