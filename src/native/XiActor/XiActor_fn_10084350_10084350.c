/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10084350_10084350.h"
#include "CalcMove_fn_10095680_10095680.h"

uint32_t XiActor_fn_10084350(struct XiActor *self, uint32_t eax_in, uint32_t eax, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t ecx = (self->atel_work);

    if (ecx == 0u)
    {
        /* xor al, al: only the low byte of eax is cleared. */
        return eax_in & 0xFFFFFF00u;
    }

    /*
     * Tail call to 0x10095680.
     *
     * The original jumps there with ecx = [self + 0x70] and the original
     * stack frame still in place.  The target ends in ret 4, so it pops one
     * stack word itself.  Forward the one stack word that the original
     * caller placed above the return address, even though this wrapper does
     * not use it directly.
     */
    const uint32_t stack_arg = arg_0x4;

    return CalcMove_fn_10095680(XI_CAST(struct CalcMove *, ecx), stack_arg);
    return 0u;
}
