/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8d52.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionMultiply_102d8d52.h"

void init_D3DXQuaternionMultiply(uint32_t sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc45cu));

    /*
     * At the original:
     *   jmp dword ptr [0x103cc45c]
     * the stack is back to (uint32_t)(uintptr_t)(pnx_sp0 + (0)), with the caller's return;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)target)(a0, a1, a2);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
