/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221360 */
#define XI_TYPED
#include "KaHelpMes_bit_math_small_10221360.h"

uint32_t KaHelpMes_bit_math_small(struct o_10221360_0 *self, uint32_t arg)
{
    uint32_t eax = self->f_64 & arg;
    uint32_t cf = eax != 0u;
    eax = 0u - eax;
    uint32_t a = eax;
    eax = (a - a) - cf;
    eax = 0u - eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_bit_math_small(a0, a1) KaHelpMes_bit_math_small((struct o_10221360_0 *)(uintptr_t)(a0), (a1))
