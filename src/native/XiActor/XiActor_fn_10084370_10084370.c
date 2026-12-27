/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10084370_10084370.h"
#include "CalcMove_fn_100956a0_100956a0.h"

uint32_t XiActor_fn_10084370(struct XiActor *self, uint32_t eax_in, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const uint32_t target_self = (self->atel_work);

    if (target_self == 0u)
    {
        /* xor al, al: only the low byte of eax is cleared. */
        return eax_in & 0xFFFFFF00u;
    }

    /*
     * Tail jmp to 0x100956a0.
     * At the jump, ecx has been overwritten with [self + 0x70].
     * The original stack still contains the caller's return address at (uint32_t)(pnx_sp0_src + (uint32_t)(0))
     * and one argument word at (uint32_t)(pnx_sp0_src + (uint32_t)(4)), which the target's `ret 4` pops.
     */
    return CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, target_self), arg_0x4);
    return 0u;
}
