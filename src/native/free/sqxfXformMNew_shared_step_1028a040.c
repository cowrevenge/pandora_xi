/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformMNew_shared_step_1028a040.h"
#include "sq_matrix44_copy_1027eb30.h"

void sqxfXformMNew_shared_step(uint32_t param1, uint32_t param2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t a1 = param1 + 0x1Cu;
    const uint32_t a2 = param2 + 0x1Cu;

    /* Preserve the original's writes to the stack argument slots. */
    arg_0x4 = (uint32_t)(a1);
    arg_0x8 = (uint32_t)(a2);

    /*
     * Tail call to 0x1027eb30.
     *
     * The target is cdecl and ends in a bare ret, so the caller pops the
     * arguments.  To make the target see the same stack layout as the original
     * tail jump, start the helper call with esp positioned so that the helper's
     * pushed arguments and address leave the target at (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu); return;
    (sq_matrix44_copy(a1, a2, 0u), 0u);
}
