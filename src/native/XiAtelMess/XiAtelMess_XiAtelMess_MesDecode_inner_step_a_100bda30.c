/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bda30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_a_100bda30.h"
#include "CTkMenuMng_fn_10161720_10161720.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_inner_step_a(uint32_t eax, uint32_t ecx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10578448u));
    if (self == 0u)
    {
        return 0u;
    }
    const uint32_t arg = arg_0x4;

    /* Preserve the original's memory touch on the tail path. */
    arg_0x4 = (uint32_t)(arg);

    /*
     * The original jumps to 0x10161720 with:
     *   ecx = global pointer
     *   eax = stack argument
     *   esp = original entry esp
     *
     * Emulate the tail call by invoking the target with the same logical
     * arguments.  The target is treated as a thiscall-style callee because
     * ecx is deliberately loaded from the global and left live for the jump.
     */
    *out_eax = arg;
    *out_ecx = self;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    return (CTkMenuMng_fn_10161720(XI_CAST(struct CTkMenuMng *, self), arg, 0u, 0u, 0u, 0u, arg), 0u);
    return eax;
}
