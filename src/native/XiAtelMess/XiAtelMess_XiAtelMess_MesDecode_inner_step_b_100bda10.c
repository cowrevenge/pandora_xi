/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bda10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_b_100bda10.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_inner_step_b(uint32_t *sp0, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t obj = (XI_GLOBAL(uint32_t, 0x10578428u));

    if (obj == 0u)
    {
        return 0u;
    }

    /*
     * The original tail-jump preserves the stack exactly as it was on entry:
     *   [esp]     = this function's caller's return address
     *   [esp + 4] = the one stack argument
     *
     * It also sets EAX to that stack argument before jumping.  The callee may
     * use EAX and/or the stack argument, so reproduce both.
     */
    const uint32_t arg = arg_0x4;

    *out_ecx = obj;
    *out_eax = arg;

    arg_0x4 = (uint32_t)(arg);

    /*
     * The original does not push a new return address; it tail-jumps.  The
     * helper call models the callee's use of its stack argument.  The early
     * path uses ret 4, and the tail callee is treated as popping its own
     * stack argument.
     */
    return ((uint32_t (*)(uint32_t))(uintptr_t)0x10161250u)(arg);
    return 0u;
}
