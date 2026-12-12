/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7448.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixInverse_102d7448.h"

void init_D3DXMatrixInverse(uint32_t sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc458u));

    /*
     * The original ends with a tail jmp to an import slot.  The observed
     * caller-visible stack pointer is (uint32_t)(uintptr_t)(pnx_sp0 + (16)), i.e. the tail callee's
     * ret popped 12 argument bytes in addition to its return;
    /* (closed by tools/nativeize.py: a rewrite removed the end of this vendor comment) */

}
