/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_stop_effect_1024b840.h"
#include "sound_command_stop_effect_inner_step_1024afa0.h"

uint32_t sound_command_stop_effect(uint32_t sp0, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *arg_addr = pnx_sp0 + (4);
    const uint32_t p = arg_0x4;
    const uint32_t v = xi_ld32(XI_PTR(unsigned char *, p) + (0));

    arg_0x4 = (uint32_t)(v);

    /*
     * Original tail jump:
     *   jmp 0x1024afa0
     *
     * The target is cdecl and takes one stack argument.  The argument has already
     * been rewritten in place at [esp+4], so invoke the target with that value.
     * The target's bare ret leaves the argument for the original caller to pop,
     * hence this thunk returns with rt_return(..., 0).
     */
    (sound_command_stop_effect_inner_step(v), 0u);

    /* Preserve the target's eax and edx exactly. */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
