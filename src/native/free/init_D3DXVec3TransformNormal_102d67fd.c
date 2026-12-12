/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d67fd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec3TransformNormal_102d67fd.h"

uint32_t init_D3DXVec3TransformNormal(uint32_t *sp0, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc428u));

    /*
     * The tail jump happens with the caller's original stack visible.
     * The target pops 12 bytes (three stack words), which is what produces
     * the observed original esp = esp0 + 16:
     *   - the earlier FUN_102e7670 cleanup leaves esp = esp0
     *   - the tail-called target pops 12 bytes
     *   - rt_return then advances esp by the same 12 bytes for the caller
     */
    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    const uint32_t result = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(a0, a1, a2);
    *out_edx = in_edx;

    return result;
    return 0u;
}
