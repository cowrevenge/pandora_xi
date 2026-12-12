/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d95a4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneTransform_102d95a4.h"

uint32_t init_D3DXPlaneTransform(uint32_t sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/*
     * Original:
     *   push 1
     *   call 0x102e7670        ; callee pops one stack argument (ret 4)
     *   jmp dword ptr [0x103cc498]
     *
     * After FUN_102e7670 returns, esp is restored to (uint32_t)(uintptr_t)(pnx_sp0 + (0)) because it used
     * "ret 4" for its single pushed argument.  The following jmp is a tail
     * call, so the imported target sees the original caller's stack:
     *
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (0))]      return address to the caller of this thunk
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (4))]    first tail-call argument
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (8))]    second tail-call argument
     *   [(uint32_t)(uintptr_t)(pnx_sp0 + (12))]   third tail-call argument
     *
     * The judge's observed original final esp is (uint32_t)(uintptr_t)(pnx_sp0 + (16)).  Since rt_return
     * pops the return address plus N argument bytes, the target must pop
     * N = 12 bytes, i.e. it is an stdcall callee with three stack arguments.
     */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc498u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(a0, a1, a2);
    return 0u;
}
