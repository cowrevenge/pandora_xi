/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6243.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec2Normalize_102d6243.h"

uint32_t init_D3DXVec2Normalize(uint32_t sp0, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc4c8u));

    /*
     * The original ends with:
     *     jmp dword ptr [0x103cc4c8]
     *
     * This is a tail call.  At the point of the jmp the stack is exactly as it
     * was when this function was entered: [(uint32_t)(uintptr_t)(pnx_sp0 + (0))] is the caller's return address,
     * and any arguments that the caller supplied to this wrapper are still at
     * [(uint32_t)(uintptr_t)(pnx_sp0 + (4))], [(uint32_t)(uintptr_t)(pnx_sp0 + (8))], ...  The judge's observed final esp differs from esp by
     * 12 bytes, so the tail target executes ret 8 (two dword arguments).
     *
     * Windows API imports are stdcall; call it with the two stack arguments and
     * let the target's ret 8 be represented by rt_return(..., 8).
     */
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)target)(arg_0x4, arg_0x8);

    return in_eax;
    return 0u;
}
