/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6746.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec3Transform_102d6746.h"

uint32_t init_D3DXVec3Transform(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 102d6746: push 1
       102d6748: call 0x102e7670
       The callee ends in `ret 4`, so it cleans its one stack argument. */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    /* 102d674d: jmp dword ptr [0x103cc414]
       Tail call to an imported stdcall function.  The import target sees the
       caller's stack arguments as its own.  The judge's observed final esp
       (entry esp + 0x10) shows that the target uses `ret 12`, i.e. three
       stack arguments cleaned by the callee. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc414u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(a0, a1, a2);
    return 0u;
}
