/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8ec7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionInverse_102d8ec7.h"

void init_D3DXQuaternionInverse(uint32_t sp0, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 102d8ec9: call 0x102e7670; callee is stdcall ret 4 */
    ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    /*
     * 102d8ece: jmp dword ptr [0x103cc4c0]
     *
     * This is a tail call.  After the preceding stdcall cleanup, esp has
     * returned to (uint32_t)(uintptr_t)(pnx_sp0 + (0)), so the target sees [(uint32_t)(uintptr_t)(pnx_sp0 + (0))] as its return;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)target)(arg_0x4, arg_0x8);
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
